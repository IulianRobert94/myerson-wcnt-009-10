// Independent check for WCNT 009:10 (second method: direct enumeration of generating sets).
// Given a prefix set P = {p_1..p_k}, enumerate all k-element sets B subset [1,M]; whenever every p_i
// is a signed subset sum of B (coefficients in {-1,0,1}), every positive signed subset sum x of B
// makes P u {x} dependent. Prints the sorted list of such x (x not in P).
// Completeness needs M >= the bound for |b| proved in README (max over nonsingular systems).
// Usage: brute M p1 p2 ... pk
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef long long ll;
static int k; static ll P[8]; static ll M;
static char *dep; static ll DEPMAX; static ll (*wit)[8];
static void check(ll *b) {
    int ncomb = 1; for (int i = 0; i < k; i++) ncomb *= 3;
    ll vals[6561]; int nv = 0;
    for (int c = 0; c < ncomb; c++) {
        int t = c; ll x = 0;
        for (int i = 0; i < k; i++) { x += (t % 3 - 1) * b[i]; t /= 3; }
        if (x > 0) vals[nv++] = x;
    }
    for (int i = 0; i < k; i++) { int f = 0; for (int j = 0; j < nv; j++) if (vals[j] == P[i]) { f = 1; break; } if (!f) return; }
    for (int j = 0; j < nv; j++) if (vals[j] <= DEPMAX) { if (!dep[vals[j]]) for (int i = 0; i < k; i++) wit[vals[j]][i] = b[i]; dep[vals[j]] = 1; }
}
static ll b[8];
static void rec(int i, ll start) {
    if (i == k) { check(b); return; }
    for (ll v = start; v <= M; v++) { b[i] = v; rec(i + 1, v + 1); }
}
int main(int argc, char **argv) {
    M = atoll(argv[1]); k = argc - 2;
    for (int i = 0; i < k; i++) P[i] = atoll(argv[i + 2]);
    DEPMAX = M * k + 10;
    dep = calloc(DEPMAX + 1, 1); wit = calloc(DEPMAX + 1, sizeof *wit);
    rec(0, 1);
    ll cnt = 0, mx = 0;
    for (ll x = 1; x <= DEPMAX; x++) {
        int inP = 0; for (int i = 0; i < k; i++) if (P[i] == x) inP = 1;
        if (dep[x] && !inP) { cnt++; mx = x; }
    }
    printf("prefix size %d, M=%lld: dependent x count=%lld max=%lld\nnot dependent (<= max+1):", k, M, cnt, mx);
    for (ll x = 1; x <= mx + 1; x++) {
        int inP = 0; for (int i = 0; i < k; i++) if (P[i] == x) inP = 1;
        if (!dep[x] && !inP) printf(" %lld", x);
    }
    printf("\n");
    FILE *f = fopen(argc > 6 ? "dep_brute5.txt" : "dep_brute.txt", "w");
    for (ll x = 1; x <= DEPMAX; x++) { int inP = 0; for (int i = 0; i < k; i++) if (P[i] == x) inP = 1; if (dep[x] && !inP) fprintf(f, "%lld\n", x); }
    fclose(f);
    FILE *g = fopen("witnesses.txt", "w");
    for (ll x = 1; x <= DEPMAX; x++) if (dep[x]) { fprintf(g, "%lld:", x); for (int i = 0; i < k; i++) fprintf(g, " %lld", wit[x][i]); fprintf(g, "\n"); }
    fclose(g);
    return 0;
}
