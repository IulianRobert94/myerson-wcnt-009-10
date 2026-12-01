# Independent sets of signed subset sums: a₅ = 341, b₅ = 364, c₄ = 18 (WCNT 009:10)

**Iulian Robert Andrei**, Independent researcher, Bucharest, Romania · 2 December 2026

## Question

Gerry Myerson, Western Number Theory problems, December 2009, problem 009:10 ([problem list](https://westcoastnumbertheory.org/wp-content/uploads/2018/02/wcnt-problems-2009.pdf)). The statement as printed:

> **009:10 (Gerry Myerson)** Capital letters stand for finite sets of natural numbers, lower case letters for individual natural numbers. B *generates* a means there are subsets C and D of B such that a = Σ(C) − Σ(D), where Σ(X) is the sum of the elements of X. B generates A means B generates a for all a in A. Trivially, for all A, A generates A. We say A is *independent* if no set with fewer elements than A generates A.
>
> 1. Find aₙ defined recursively as the smallest number such that {a₁, a₂, …, aₙ} is independent.
> 2. With aₙ as above, find bₙ defined recursively as the smallest r such that, for all m ≥ r, {a₁, …, aₙ₋₁, m} is independent.
> 3. Find cₙ defined as the smallest N such that {1, 2, …, N} has an independent subset with n elements.
>
> Remarks: 1. To illustrate, {8, 9, 15} generates {1, 2, 6, 32} since 1 = 9 − 8, 2 = 9 + 8 − 15, 6 = 15 − 9, and 32 = 15 + 9 + 8. Thus, {1, 2, 6, 32} is not independent.
> 2. The aₙ sequence begins 1, 2, 6, 30. It was suggested that a₅ might be 210, but this is not the case, as {35, 36, 37, 102} generates {1, 2, 6, 30, 210}. It might be the case that a₅ = 270 and, generally, aₙ = ∏_{j=0}^{n−2} (2^j + 1), but this is a hunch, not a conjecture.
> 3. The bₙ sequence begins 1, 2, 6, 33. We have b₅ ≥ 289, since {38, 68, 75, 107} generates {1, 2, 6, 30, 288}.
> 4. The cₙ sequence begins 1, 2, 5. Perhaps {6, 15, 17, 18} is independent, and perhaps c₄ = 18.

No later list (2010–2024) returns to this problem, and the OEIS has neither 1, 2, 6, 30, 341 nor 1, 2, 6, 33, 364 (searched 1 December 2026).

## Answer

| sequence | known terms | new term |
|---|---|---|
| aₙ | 1, 2, 6, 30 | **a₅ = 341** (the hunch a₅ = 270 is false) |
| bₙ | 1, 2, 6, 33 | **b₅ = 364** |
| cₙ | 1, 2, 5 | **c₄ = 18**, and 133 ≤ c₅ ≤ 341 |

More precisely, for x ∉ {1, 2, 6, 30}:

- **{1, 2, 6, 30, x} is independent exactly for x ∈ {341, 345, 351, 354, 361, 362} and for every x ≥ 364.**
- For every other x, that is x ≤ 340 or x ∈ {342, 343, 344, 346, …, 350, 352, 353, 355, …, 360, 363}, some set of 4 numbers generates it.
- **{6, 15, 17, 18} is independent, and it is the only independent 4-subset of {1, …, 18}.** No 4-subset of {1, …, 17} is independent. This confirms both guesses of Remark 4.
- No 5-subset of {1, …, 132} is independent, so c₅ ≥ 133. Since {1, 2, 6, 30, 341} is independent, c₅ ≤ 341.

## The sets

"B generates a" means a = Σ εᵢbᵢ with every εᵢ ∈ {−1, 0, 1} (an element in both C and D cancels). Below, each line is a 4-element set B and the signed sums that produce the five numbers.

**The hunch a₅ = 270 fails:**

| x | B | 1, 2, 6, 30, x as signed sums of B |
|---|---|---|
| 270 | {28, 51, 81, 110} | 1 = 110 − 28 − 81; 2 = 81 − 28 − 51; 6 = 28 + 110 − 51 − 81; 30 = 81 − 51; 270 = 28 + 51 + 81 + 110 |

**Remark 3, another set for 288:**

| x | B | 1, 2, 6, 30, x as signed sums of B |
|---|---|---|
| 288 | {29, 61, 84, 114} | 1 = 114 − 29 − 84; 2 = 61 + 84 − 29 − 114; 6 = 29 + 61 − 84; 30 = 114 − 84; 288 = 29 + 61 + 84 + 114 |

**x = 340, the last value below a₅, and every dependent x between a₅ and b₅:**

| x | B | 1, 2, 6, 30, x as signed sums of B |
|---|---|---|
| 340 | {32, 68, 101, 139} | 1 = 101 − 32 − 68; 2 = 32 + 139 − 68 − 101; 6 = 139 − 32 − 101; 30 = 68 + 101 − 139; 340 = 32 + 68 + 101 + 139 |
| 342 | {36, 65, 103, 138} | 1 = 36 + 103 − 138; 2 = 103 − 36 − 65; 6 = 36 + 138 − 65 − 103; 30 = 65 + 103 − 138; 342 = 36 + 65 + 103 + 138 |
| 343 | {32, 71, 101, 139} | 1 = 71 + 101 − 32 − 139; 2 = 32 + 71 − 101; 6 = 139 − 32 − 101; 30 = 101 − 71; 343 = 32 + 71 + 101 + 139 |
| 344 | {36, 68, 105, 135} | 1 = 105 − 36 − 68; 2 = 68 + 105 − 36 − 135; 6 = 36 + 105 − 135; 30 = 135 − 105; 344 = 36 + 68 + 105 + 135 |
| 346 | {36, 71, 101, 138} | 1 = 138 − 36 − 101; 2 = 36 + 138 − 71 − 101; 6 = 36 + 71 − 101; 30 = 101 − 71; 346 = 36 + 71 + 101 + 138 |
| 347 | {37, 67, 106, 137} | 1 = 37 + 137 − 67 − 106; 2 = 106 − 37 − 67; 6 = 37 + 106 − 137; 30 = 67 − 37; 347 = 37 + 67 + 106 + 137 |
| 348 | {35, 73, 102, 138} | 1 = 138 − 35 − 102; 2 = 73 + 102 − 35 − 138; 6 = 35 + 73 − 102; 30 = 138 − 35 − 73; 348 = 35 + 73 + 102 + 138 |
| 349 | {38, 69, 105, 137} | 1 = 38 + 137 − 69 − 105; 2 = 38 + 69 − 105; 6 = 38 + 105 − 137; 30 = 137 − 38 − 69; 349 = 38 + 69 + 105 + 137 |
| 350 | {36, 67, 105, 142} | 1 = 142 − 36 − 105; 2 = 105 − 36 − 67; 6 = 36 + 142 − 67 − 105; 30 = 67 + 105 − 142; 350 = 36 + 67 + 105 + 142 |
| 352 | {36, 68, 105, 143} | 1 = 105 − 36 − 68; 2 = 143 − 36 − 105; 6 = 36 + 143 − 68 − 105; 30 = 68 + 105 − 143; 352 = 36 + 68 + 105 + 143 |
| 353 | {36, 73, 103, 141} | 1 = 36 + 141 − 73 − 103; 2 = 141 − 36 − 103; 6 = 36 + 73 − 103; 30 = 103 − 73; 353 = 36 + 73 + 103 + 141 |
| 355 | {38, 71, 107, 139} | 1 = 71 + 107 − 38 − 139; 2 = 38 + 71 − 107; 6 = 38 + 107 − 139; 30 = 139 − 38 − 71; 355 = 38 + 71 + 107 + 139 |
| 356 | {38, 68, 107, 143} | 1 = 107 − 38 − 68; 2 = 38 + 107 − 143; 6 = 38 + 143 − 68 − 107; 30 = 68 − 38; 356 = 38 + 68 + 107 + 143 |
| 357 | {38, 73, 105, 141} | 1 = 38 + 141 − 73 − 105; 2 = 38 + 105 − 141; 6 = 38 + 73 − 105; 30 = 141 − 38 − 73; 357 = 38 + 73 + 105 + 141 |
| 358 | {36, 75, 105, 142} | 1 = 142 − 36 − 105; 2 = 75 + 105 − 36 − 142; 6 = 36 + 75 − 105; 30 = 105 − 75; 358 = 36 + 75 + 105 + 142 |
| 359 | {36, 75, 105, 143} | 1 = 75 + 105 − 36 − 143; 2 = 143 − 36 − 105; 6 = 36 + 75 − 105; 30 = 105 − 75; 359 = 36 + 75 + 105 + 143 |
| 360 | {37, 75, 106, 142} | 1 = 37 + 106 − 142; 2 = 75 + 106 − 37 − 142; 6 = 37 + 75 − 106; 30 = 142 − 37 − 75; 360 = 37 + 75 + 106 + 142 |
| 363 | {38, 75, 107, 143} | 1 = 75 + 107 − 38 − 143; 2 = 38 + 107 − 143; 6 = 38 + 75 − 107; 30 = 143 − 38 − 75; 363 = 38 + 75 + 107 + 143 |

A generating set for every other dependent x (all x ≤ 340 included) is in `witnesses.txt`: line `x: b1 b2 b3 b4`.

**The independent sets:** {1, 2, 6, 30, x} for x = 341, 345, 351, 354, 361, 362 and every x ≥ 364, and {6, 15, 17, 18}.

## Why the search is complete

**Reduction.** A 5-element set A is generated by a set with at most 4 elements exactly when A = E·b for some b ∈ Z⁴ and some 5×4 matrix E with entries in {−1, 0, 1}. Signs of the bᵢ can be moved into E. A zero bᵢ or two bᵢ with equal absolute value give a smaller generating set, and a smaller set can be padded with an unused element.

**A bound for b.** Fix the four rows of E that give 1, 2, 6, 30.

- If this 4×4 block is invertible, Cramer's rule gives |bⱼ| ≤ 4·(1 + 2 + 6 + 30) = 156, because every 3×3 minor of a {−1, 0, 1} matrix is at most 4 in absolute value.
- If the block is singular, the system has no rational solution for any of the 81⁴ choices of rows (computed; `singular_consistent.txt` is empty).

So every generating set lies in [1, 156], and every dependent x is at most 4·156. For x > 624 nothing can generate {1, 2, 6, 30, x}; the computation shows the largest dependent x is 363. The same argument with 3×3 blocks (2×2 minors are at most 2) bounds the generating sets of a 4-subset of [1, N] by 6N.

## Metoda folosită (method used) and verification

| program | what it does | result |
|---|---|---|
| `indep5.c` | all 81⁴ = 43,046,721 choices of the rows for 1, 2, 6, 30; solves each system exactly and lists every value \|e·b\| | 357 values (including 1, 2, 6, 30), largest 363; 0 consistent singular systems |
| `brute.c` (`./brute 170 1 2 6 30`) | a second method: every 4-subset B of [1, 170], kept if its signed sums contain 1, 2, 6, 30 | the same list (`dep_brute.txt` = `dependent_nonsingular.txt` minus the members of A); with prefixes {1, 2} and {1, 2, 6} it reproduces a₃ = 6, b₃ = 6, a₄ = 30, b₄ = 33 |
| `verify_witnesses.gp` (PARI/GP 2.19.1) | rechecks the 357 generating sets of `witnesses.txt` | 0 failures |
| `cfour.c` | every 4-subset of [1, N] against every 3-set in [1, 6N] | first independent 4-set: {6, 15, 17, 18} at N = 18 |
| `cfive.c`, `cfive2.c` | independence is hereditary, so only 5-sets whose five 4-subsets are all independent are tested, each one exactly as in `indep5.c` | no independent 5-set up to N = 60 (`cfive60.log`, `cfive2_60.log`, 685 candidates each) and up to N = 132 (`cfive2_progress.log`, still running) |

All programs were rebuilt from this repository and rerun before publication; the outputs are byte-identical to the files here.

Build: `cc -O3 indep5.c -o indep5` (the same for the other programs). Run times on a laptop: `indep5` a few seconds, `brute 170` about 15 s, `cfour 18` under 1 s.

Reading of the statement: natural numbers are positive integers; a generating set must have fewer elements than A (here at most 4); aₙ is the least number with the property, not necessarily larger than aₙ₋₁, and every x < 30 is dependent too.

## Credit

Iulian Robert Andrei. Claude (Anthropic) assisted with the programs and the verification.
