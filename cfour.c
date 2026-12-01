// WCNT 009:10 part 3: c_n = smallest N such that {1..N} has an independent n-subset.
// A 4-set A in [1,N] is dependent iff A is contained in G(B) (positive signed subset sums) of some
// 3-set B; by the bound in README every such B can be taken inside [1, 6N] (with zero/repeated
// entries covered by supersets). We list all independent 4-subsets of [1,N] for N = 4..NMAX.
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
typedef unsigned long long u64;
int main(int argc, char **argv) {
    int NMAX = argc > 1 ? atoi(argv[1]) : 20;
    int N = NMAX, M = 6 * N;
    // masks of G(B) restricted to [1,N] (N <= 63)
    size_t cap = 1 << 22, nm = 0; u64 *masks = malloc(cap * sizeof(u64));
    for (int b1 = 1; b1 <= M; b1++) for (int b2 = b1 + 1; b2 <= M; b2++) for (int b3 = b2 + 1; b3 <= M; b3++) {
        int b[3] = {b1, b2, b3}; u64 mk = 0;
        for (int c = 0; c < 27; c++) { int t = c, x = 0; for (int i = 0; i < 3; i++) { x += (t % 3 - 1) * b[i]; t /= 3; } if (x >= 1 && x <= N) mk |= 1ULL << x; }
        if (__builtin_popcountll(mk) < 4) continue;
        if (nm == cap) { cap *= 2; masks = realloc(masks, cap * sizeof(u64)); }
        masks[nm++] = mk;
    }
    fprintf(stderr, "masks with >=4 small values: %zu\n", nm);
    int found_first = 0;
    for (int n = 4; n <= NMAX; n++) {
        int cnt = 0;
        for (int a = 1; a < n; a++) for (int bb = a + 1; bb < n; bb++) for (int c = bb + 1; c < n; c++) {
            u64 A = (1ULL << a) | (1ULL << bb) | (1ULL << c) | (1ULL << n);
            int dep = 0;
            for (size_t i = 0; i < nm; i++) if ((masks[i] & A) == A) { dep = 1; break; }
            if (!dep) { cnt++; printf("N=%d independent {%d,%d,%d,%d}\n", n, a, bb, c, n); }
        }
        if (cnt && !found_first) { found_first = 1; printf("c_4 = %d\n", n); }
    }
    return 0;
}
