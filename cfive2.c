// WCNT 009:10: c_5 search for N up to 127.
// Step 1: every 3-set B in [1,6N] gives G(B) (positive signed subset sums); all 4-subsets of G(B) ∩ [1,N]
//         are dependent (marked in a bit table indexed by combinatorial rank). Unmarked 4-sets are independent
//         (completeness of the bound 6N: see README).
// Step 2: 5-sets all of whose 4-subsets are independent are tested exactly with dependent5() (as in cfive.c).
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
typedef long long ll;
static int NM;
static ll C[200][6];
static inline ll rank4(int a, int b, int c, int d) { return C[a - 1][1] + C[b - 1][2] + C[c - 1][3] + C[d - 1][4]; } // a<b<c<d in [1,N]
static unsigned char *depbits;
static inline void setdep(ll r) { depbits[r >> 3] |= 1 << (r & 7); }
static inline int isdep(ll r) { return depbits[r >> 3] >> (r & 7) & 1; }
static ll det3(ll a[3][3]) { return a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1]) - a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0]) + a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]); }
static ll minor3(int E[4][4], int r, int c) { ll m[3][3]; int ii = 0; for (int i = 0; i < 4; i++) { if (i == r) continue; int jj = 0; for (int j = 0; j < 4; j++) { if (j == c) continue; m[ii][jj++] = E[i][j]; } ii++; } return det3(m); }
static int vals[81][4]; static long long nsingcons = 0;
static int rankm(ll M[4][5], int ncol) { ll T[4][5]; memcpy(T, M, sizeof T); int r = 0;
    for (int c = 0; c < ncol && r < 4; c++) { int piv = -1; for (int i = r; i < 4; i++) if (T[i][c]) { piv = i; break; } if (piv < 0) continue;
        for (int j = 0; j < 5; j++) { ll t = T[r][j]; T[r][j] = T[piv][j]; T[piv][j] = t; }
        for (int i = 0; i < 4; i++) if (i != r && T[i][c]) { ll f = T[i][c], g = T[r][c]; for (int j = 0; j < 5; j++) T[i][j] = T[i][j] * g - T[r][j] * f; }
        r++; } return r; }
static int dependent5(const ll *A) {
    int E[4][4];
    for (int r0 = 0; r0 < 81; r0++) for (int r1 = 0; r1 < 81; r1++) for (int r2 = 0; r2 < 81; r2++) for (int r3 = 0; r3 < 81; r3++) {
        int rs[4] = {r0, r1, r2, r3};
        for (int i = 0; i < 4; i++) for (int j = 0; j < 4; j++) E[i][j] = vals[rs[i]][j];
        ll det = 0; for (int j = 0; j < 4; j++) det += E[0][j] * (((j & 1) ? -1 : 1) * minor3(E, 0, j));
        if (det == 0) { ll M[4][5]; for (int i = 0; i < 4; i++) { for (int j = 0; j < 4; j++) M[i][j] = E[i][j]; M[i][4] = A[i]; } if (rankm(M, 5) == rankm(M, 4)) nsingcons++; continue; }
        ll b[4]; int ok = 1;
        for (int j = 0; j < 4 && ok; j++) { ll s = 0; for (int i = 0; i < 4; i++) s += (((i + j) & 1) ? -1 : 1) * minor3(E, i, j) * A[i]; if (s % det) ok = 0; else b[j] = s / det; }
        if (!ok) continue;
        for (int c = 0; c < 81; c++) { ll x = 0; for (int j = 0; j < 4; j++) x += vals[c][j] * b[j]; if (x == A[4] || -x == A[4]) return 1; }
    }
    return 0;
}
int main(int argc, char **argv) {
    int N = argc > 1 ? atoi(argv[1]) : 100; NM = N;
    for (int c = 0; c < 81; c++) { int t = c; for (int j = 0; j < 4; j++) { vals[c][j] = t % 3 - 1; t /= 3; } }
    for (int n = 0; n < 200; n++) { C[n][0] = 1; for (int r = 1; r < 6; r++) C[n][r] = (n == 0) ? 0 : C[n - 1][r - 1] + C[n - 1][r]; }
    // C[n][r] = binom(n, r)
    ll tot = C[N][4];
    depbits = calloc(tot / 8 + 2, 1);
    int M = 6 * N;
    for (int b1 = 1; b1 <= M; b1++) for (int b2 = b1 + 1; b2 <= M; b2++) for (int b3 = b2 + 1; b3 <= M; b3++) {
        int b[3] = {b1, b2, b3}; int g[27]; int ng = 0; char seen[1024] = {0};
        for (int c = 0; c < 27; c++) { int t = c, x = 0; for (int i = 0; i < 3; i++) { x += (t % 3 - 1) * b[i]; t /= 3; } if (x >= 1 && x <= N && !seen[x]) { seen[x] = 1; g[ng++] = x; } }
        if (ng < 4) continue;
        // sort g
        for (int i = 0; i < ng; i++) for (int j = i + 1; j < ng; j++) if (g[j] < g[i]) { int t = g[i]; g[i] = g[j]; g[j] = t; }
        for (int i = 0; i < ng; i++) for (int j = i + 1; j < ng; j++) for (int k = j + 1; k < ng; k++) for (int l = k + 1; l < ng; l++) setdep(rank4(g[i], g[j], g[k], g[l]));
    }
    ll nind = 0; for (ll r = 0; r < tot; r++) if (!isdep(r)) nind++;
    fprintf(stderr, "N=%d: independent 4-sets %lld of %lld\n", N, nind, tot);
    for (int e = 5; e <= N; e++) {
        int found = 0; long cand = 0;
        for (int a = 1; a < e; a++) for (int b = a + 1; b < e; b++) for (int c = b + 1; c < e; c++) for (int d = c + 1; d < e; d++) {
            if (isdep(rank4(a, b, c, d)) || isdep(rank4(a, b, c, e)) || isdep(rank4(a, b, d, e)) || isdep(rank4(a, c, d, e)) || isdep(rank4(b, c, d, e))) continue;
            cand++;
            ll AA[5] = {a, b, c, d, e};
            int dep = dependent5(AA);
            if (!dep) { found = 1; printf("N=%d INDEPENDENT 5-set {%d,%d,%d,%d,%d}\n", e, a, b, c, d, e); fflush(stdout); }
        }
        printf("N=%d candidates %ld %s (singular consistent so far %lld)\n", e, cand, found ? "FOUND" : "", nsingcons); fflush(stdout);
        if (found) { printf("c_5 = %d\n", e); return 0; }
    }
    printf("no independent 5-set up to %d\n", N);
    return 0;
}
