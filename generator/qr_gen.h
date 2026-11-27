#pragma once
#include <stdint.h>
#include <string.h>
#include <stdlib.h>

// Self-contained pure CPU ISO/IEC 18004 QR Code Version 4-M (33x33, 15% EC) encoder
// Supports UTF-8 payloads up to 62 bytes (e.g. 52-byte Motion Lab URLs).

struct QRMatrix {
    static const int SIZE = 33; // Version 4: 4*4 + 17 = 33
    uint8_t mod[SIZE][SIZE];    // 1 = dark, 0 = light
};

namespace qr_detail {

inline uint16_t formatInfoBitsM(int mask) {
    // EC Level M = 0b00
    int data = (0b00 << 3) | (mask & 7);
    int rem = data;
    for (int i = 0; i < 10; i++) {
        rem = (rem << 1) ^ ((rem >> 9) * 0x537);
    }
    int bits = ((data << 10) | rem) ^ 0x5412;
    return (uint16_t)bits;
}

inline void setFuncMod(uint8_t mod[33][33], uint8_t isFunc[33][33], int r, int c, bool dark) {
    if (r >= 0 && r < 33 && c >= 0 && c < 33) {
        mod[r][c] = dark ? 1 : 0;
        isFunc[r][c] = 1;
    }
}

inline void drawFinder(uint8_t mod[33][33], uint8_t isFunc[33][33], int r0, int c0) {
    for (int dr = -1; dr <= 7; dr++) {
        for (int dc = -1; dc <= 7; dc++) {
            int r = r0 + dr, c = c0 + dc;
            if (r < 0 || r >= 33 || c < 0 || c >= 33) continue;
            bool dark = false;
            if (dr >= 0 && dr <= 6 && dc >= 0 && dc <= 6) {
                if (dr == 0 || dr == 6 || dc == 0 || dc == 6 ||
                    (dr >= 2 && dr <= 4 && dc >= 2 && dc <= 4)) {
                    dark = true;
                }
            }
            setFuncMod(mod, isFunc, r, c, dark);
        }
    }
}

inline void drawAlignment(uint8_t mod[33][33], uint8_t isFunc[33][33], int cr, int cc) {
    for (int dr = -2; dr <= 2; dr++) {
        for (int dc = -2; dc <= 2; dc++) {
            bool dark = (abs(dr) == 2 || abs(dc) == 2 || (dr == 0 && dc == 0));
            setFuncMod(mod, isFunc, cr + dr, cc + dc, dark);
        }
    }
}

inline void applyFormatInfoM(uint8_t mod[33][33], int mask) {
    uint16_t fmt = formatInfoBitsM(mask);
    const int N = 33;
    int hCols[8] = {0, 1, 2, 3, 4, 5, 7, 8};
    for (int i = 0; i < 8; i++) mod[8][hCols[i]] = (fmt >> (14 - i)) & 1;
    int vRows[7] = {7, 5, 4, 3, 2, 1, 0};
    for (int i = 0; i < 7; i++) mod[vRows[i]][8] = (fmt >> (6 - i)) & 1;

    for (int i = 0; i < 7; i++) mod[N - 1 - i][8] = (fmt >> (14 - i)) & 1;
    for (int i = 0; i < 8; i++) mod[8][N - 8 + i] = (fmt >> (7 - i)) & 1;
}

inline bool maskBit(int m, int r, int c) {
    switch (m) {
        case 0: return ((r + c) % 2) == 0;
        case 1: return (r % 2) == 0;
        case 2: return (c % 3) == 0;
        case 3: return ((r + c) % 3) == 0;
        case 4: return ((r / 2 + c / 3) % 2) == 0;
        case 5: return (((r * c) % 2) + ((r * c) % 3)) == 0;
        case 6: return ((((r * c) % 2) + ((r * c) % 3)) % 2) == 0;
        default:return ((((r + c) % 2) + ((r * c) % 3)) % 2) == 0;
    }
}

inline int penaltyRun(int len) { return len >= 5 ? (3 + (len - 5)) : 0; }

inline int evaluatePenalty(const uint8_t m[33][33]) {
    const int N = 33;
    int score = 0;
    // N1 runs
    for (int r = 0; r < N; r++) {
        int run = 1;
        for (int c = 1; c < N; c++) {
            if (m[r][c] == m[r][c - 1]) run++;
            else { score += penaltyRun(run); run = 1; }
        }
        score += penaltyRun(run);
    }
    for (int c = 0; c < N; c++) {
        int run = 1;
        for (int r = 1; r < N; r++) {
            if (m[r][c] == m[r - 1][c]) run++;
            else { score += penaltyRun(run); run = 1; }
        }
        score += penaltyRun(run);
    }
    // N2 2x2 blocks
    for (int r = 0; r < N - 1; r++) {
        for (int c = 0; c < N - 1; c++) {
            uint8_t v = m[r][c];
            if (v == m[r][c+1] && v == m[r+1][c] && v == m[r+1][c+1]) score += 3;
        }
    }
    // N3 finder-like 11-module patterns
    for (int r = 0; r < N; r++) {
        int bits = 0;
        for (int c = 0; c < N; c++) {
            bits = ((bits << 1) & 0x7FF) | m[r][c];
            if (c >= 10 && (bits == 0x5D0 || bits == 0x05D)) score += 40;
        }
    }
    for (int c = 0; c < N; c++) {
        int bits = 0;
        for (int r = 0; r < N; r++) {
            bits = ((bits << 1) & 0x7FF) | m[r][c];
            if (r >= 10 && (bits == 0x5D0 || bits == 0x05D)) score += 40;
        }
    }
    // N4 dark ratio
    int dark = 0;
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            if (m[r][c]) dark++;
    int pct = (dark * 100) / (N * N);
    int k = abs(pct - 50) / 5;
    score += k * 10;
    return score;
}

} // namespace qr_detail

inline bool encodeQRVersion4M(const char *str, QRMatrix *out) {
    int len = (int)strlen(str);
    if (len > 62) return false;

    const int DATA_CW = 64;
    const int BLK_DATA = 32;
    const int BLK_EC = 18;
    uint8_t dataCW[DATA_CW];
    memset(dataCW, 0, sizeof(dataCW));

    int bitPos = 0;
    auto pushBits = [&](uint32_t val, int nBits) {
        for (int i = nBits - 1; i >= 0; i--) {
            if (bitPos < DATA_CW * 8) {
                if ((val >> i) & 1) {
                    dataCW[bitPos / 8] |= (1 << (7 - (bitPos % 8)));
                }
                bitPos++;
            }
        }
    };

    pushBits(0b0100, 4);
    pushBits((uint32_t)len, 8);
    for (int i = 0; i < len; i++) pushBits((uint8_t)str[i], 8);
    int remBits = DATA_CW * 8 - bitPos;
    pushBits(0, remBits < 4 ? remBits : 4);
    while (bitPos % 8 != 0) pushBits(0, 1);
    bool toggle = true;
    while (bitPos < DATA_CW * 8) {
        pushBits(toggle ? 0xEC : 0x11, 8);
        toggle = !toggle;
    }

    uint8_t gfExp[512], gfLog[256];
    int x = 1;
    gfLog[0] = 0;
    for (int i = 0; i < 255; i++) {
        gfExp[i] = (uint8_t)x;
        gfLog[x] = (uint8_t)i;
        x <<= 1;
        if (x & 0x100) x ^= 0x11D;
    }
    for (int i = 255; i < 512; i++) gfExp[i] = gfExp[i - 255];

    auto gfMul = [&](uint8_t a, uint8_t b) -> uint8_t {
        return (a == 0 || b == 0) ? 0 : gfExp[gfLog[a] + gfLog[b]];
    };

    // Generator polynomial degree 18
    uint8_t p[BLK_EC + 1];
    memset(p, 0, sizeof(p));
    p[0] = 1;
    int curLen = 1;
    for (int i = 0; i < BLK_EC; i++) {
        uint8_t nxt[BLK_EC + 1];
        memset(nxt, 0, sizeof(nxt));
        uint8_t root = gfExp[i];
        for (int j = 0; j < curLen; j++) {
            nxt[j] ^= p[j];
            nxt[j + 1] ^= gfMul(p[j], root);
        }
        curLen++;
        memcpy(p, nxt, curLen);
    }

    auto computeEC = [&](const uint8_t *blk, uint8_t *ecOut) {
        uint8_t rem[BLK_DATA + BLK_EC];
        memset(rem, 0, sizeof(rem));
        memcpy(rem, blk, BLK_DATA);
        for (int i = 0; i < BLK_DATA; i++) {
            uint8_t factor = rem[i];
            if (factor != 0) {
                for (int j = 0; j < BLK_EC + 1; j++) {
                    rem[i + j] ^= gfMul(p[j], factor);
                }
            }
        }
        memcpy(ecOut, rem + BLK_DATA, BLK_EC);
    };

    uint8_t ec0[BLK_EC], ec1[BLK_EC];
    computeEC(dataCW, ec0);
    computeEC(dataCW + BLK_DATA, ec1);

    uint8_t allCW[100];
    for (int i = 0; i < BLK_DATA; i++) {
        allCW[2 * i] = dataCW[i];
        allCW[2 * i + 1] = dataCW[BLK_DATA + i];
    }
    for (int i = 0; i < BLK_EC; i++) {
        allCW[DATA_CW + 2 * i] = ec0[i];
        allCW[DATA_CW + 2 * i + 1] = ec1[i];
    }

    uint8_t baseMod[33][33], isFunc[33][33];
    memset(baseMod, 0, sizeof(baseMod));
    memset(isFunc, 0, sizeof(isFunc));

    qr_detail::drawFinder(baseMod, isFunc, 0, 0);
    qr_detail::drawFinder(baseMod, isFunc, 0, 26);
    qr_detail::drawFinder(baseMod, isFunc, 26, 0);
    qr_detail::drawAlignment(baseMod, isFunc, 26, 26);

    for (int i = 8; i <= 24; i++) {
        qr_detail::setFuncMod(baseMod, isFunc, 6, i, (i % 2) == 0);
        qr_detail::setFuncMod(baseMod, isFunc, i, 6, (i % 2) == 0);
    }
    qr_detail::setFuncMod(baseMod, isFunc, 25, 8, true);

    for (int i = 0; i <= 8; i++) {
        isFunc[8][i] = 1;
        isFunc[i][8] = 1;
    }
    for (int i = 25; i < 33; i++) isFunc[8][i] = 1;
    for (int i = 26; i < 33; i++) isFunc[i][8] = 1;

    int totalBits = 100 * 8;
    int idx = 0;
    bool upward = true;
    for (int right = 32; right >= 1; right -= 2) {
        if (right == 6) right = 5;
        for (int step = 0; step < 33; step++) {
            int r = upward ? (32 - step) : step;
            for (int lr = 0; lr < 2; lr++) {
                int c = right - lr;
                if (!isFunc[r][c]) {
                    uint8_t bit = 0;
                    if (idx < totalBits) {
                        bit = (allCW[idx / 8] >> (7 - (idx % 8))) & 1;
                    }
                    baseMod[r][c] = bit;
                    idx++;
                }
            }
        }
        upward = !upward;
    }

    int bestPenalty = 0x7fffffff;
    for (int m = 0; m < 8; m++) {
        uint8_t cand[33][33];
        memcpy(cand, baseMod, sizeof(cand));
        for (int r = 0; r < 33; r++) {
            for (int c = 0; c < 33; c++) {
                if (!isFunc[r][c] && qr_detail::maskBit(m, r, c)) {
                    cand[r][c] ^= 1;
                }
            }
        }
        qr_detail::applyFormatInfoM(cand, m);
        int pen = qr_detail::evaluatePenalty(cand);
        if (pen < bestPenalty) {
            bestPenalty = pen;
            memcpy(out->mod, cand, sizeof(cand));
        }
    }
    return true;
}
