#include <stdio.h>
#include <stdint.h>
#define ARRAY_SIZE 10

int array[ARRAY_SIZE] = {8, 4, 5, 1, 2, 6, 7, 3, 9, 0};

void check(int a1, int b1, int c1, int d1, int e1, int f1, int g1, int h1, int i1) {
    int ebp18 = 0, ebp14 = 0, ebp10 = 0;
    int64_t ecx, edx, eax;

    // First round of checks
    ecx = a1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp18 += eax;
    // printf("%d\n", ebp18);

    ecx = c1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp14 += eax;
    // printf("%d\n", ebp14);

    ecx = e1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp18 += eax;
    // printf("%d\n", ebp18);

    ecx = e1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp14 += eax;
    // printf("%d\n", ebp14);

    ecx = i1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp18 += eax;
    // printf("%d\n", ebp18);

    ecx = g1;
    edx = 954437177;
    edx *= ecx;
    edx = (edx >> 32) & 0xFFFFFFFF;
    edx >>= 1;
    eax = ecx;
    eax >>= 31;
    edx -= eax;
    eax = edx;
    eax <<= 3;
    eax += edx;
    ecx -= eax;
    edx = ecx;
    eax = array[edx];
    ebp14 += eax;
    // printf("%d\n", ebp14);

    if (ebp18 == ebp14) {
        ebp14 = 0;
        ebp10 = 0;

        ecx = a1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp14 += eax;

        ecx = a1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp10 += eax;

        ecx = b1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp14 += eax;

        ecx = d1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp10 += eax;

        ecx = c1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp14 += eax;

        ecx = g1;
        edx = 954437177;
        edx *= ecx;
        edx = (edx >> 32) & 0xFFFFFFFF;
        edx >>= 1;
        eax = ecx;
        eax >>= 31;
        edx -= eax;
        eax = edx;
        eax <<= 3;
        eax += edx;
        ecx -= eax;
        edx = ecx;
        eax = array[edx];
        ebp10 += eax;
        if (ebp18 == ebp14 && ebp14 == ebp10) {
            ebp14 = 0;
            ebp10 = 0;
            ecx = d1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp14 += eax;

            ecx = b1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp10 += eax;

            ecx = e1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp14 += eax;

            ecx = e1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp10 += eax;

            ecx = f1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp14 += eax;

            ecx = h1;
            edx = 954437177;
            edx *= ecx;
            edx = (edx >> 32) & 0xFFFFFFFF;
            edx >>= 1;
            eax = ecx;
            eax >>= 31;
            edx -= eax;
            eax = edx;
            eax <<= 3;
            eax += edx;
            ecx -= eax;
            edx = ecx;
            eax = array[edx];
            ebp10 += eax;
            if (ebp18 == ebp14 && ebp14 == ebp10) {
                ebp14 = 0;
                ebp10 = 0;

                ecx = g1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp14 += eax;

                ecx = c1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp10 += eax;

                ecx = h1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp14 += eax;

                ecx = f1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp10 += eax;

                ecx = i1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp14 += eax;

                ecx = i1;
                edx = 954437177;
                edx *= ecx;
                edx = (edx >> 32) & 0xFFFFFFFF;
                edx >>= 1;
                eax = ecx;
                eax >>= 31;
                edx -= eax;
                eax = edx;
                eax <<= 3;
                eax += edx;
                ecx -= eax;
                edx = ecx;
                eax = array[edx];
                ebp10 += eax;
                if (ebp18 == ebp14 && ebp14 == ebp10 && 
                    a1 != b1 && a1 != c1 && a1 != d1 && a1 != e1 && a1 != f1 && a1 != g1 && a1 != h1 && a1 != i1 &&
                    b1 != c1 && b1 != d1 && b1 != e1 && b1 != f1 && b1 != g1 && b1 != h1 && b1 != i1 &&
                    c1 != d1 && c1 != e1 && c1 != f1 && c1 != g1 && c1 != h1 && c1 != i1 &&
                    d1 != e1 && d1 != f1 && d1 != g1 && d1 != h1 && d1 != i1 &&
                    e1 != f1 && e1 != g1 && e1 != h1 && e1 != i1 &&
                    f1 != g1 && f1 != h1 && f1 != i1 &&
                    g1 != h1 && g1 != i1 &&
                    h1 != i1) {
                    printf("Found: %d %d %d %d %d %d %d %d %d\n", a1, b1, c1, d1, e1, f1, g1, h1, i1);
                }
            }
        }
        // if (ebp18 == ebp14 && ebp14 == ebp10 && 
        //     a1 != b1 && a1 != c1 && a1 != d1 && a1 != e1 && a1 != f1 && a1 != g1 && a1 != h1 && a1 != i1 &&
        //     b1 != c1 && b1 != d1 && b1 != e1 && b1 != f1 && b1 != g1 && b1 != h1 && b1 != i1 &&
        //     c1 != d1 && c1 != e1 && c1 != f1 && c1 != g1 && c1 != h1 && c1 != i1 &&
        //     d1 != e1 && d1 != f1 && d1 != g1 && d1 != h1 && d1 != i1 &&
        //     e1 != f1 && e1 != g1 && e1 != h1 && e1 != i1 &&
        //     f1 != g1 && f1 != h1 && f1 != i1 &&
        //     g1 != h1 && g1 != i1 &&
        //     h1 != i1) {
        //     printf("Found: %d %d %d %d %d %d %d %d %d\n", a1, b1, c1, d1, e1, f1, g1, h1, i1);
        // }
    }
}

int main() {
    for (int a1 = 0; a1 < 10; a1++) {
        for (int b1 = 0; b1 < 10; b1++) {
            for (int c1 = 0; c1 < 10; c1++) {
                for (int d1 = 0; d1 < 10; d1++) {
                    for (int e1 = 0; e1 < 10; e1++) {
                        for (int f1 = 0; f1 < 10; f1++) {
                            for (int g1 = 0; g1 < 10; g1++) {
                                for (int h1 = 0; h1 < 10; h1++) {
                                    for (int i1 = 0; i1 < 10; i1++) {
                                        check(a1, b1, c1, d1, e1, f1, g1, h1, i1);
                                    }
                                }
                        }
                        }
                    }
                }
            }
        }
    }
    return 0;
}