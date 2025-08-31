#include "point.h"
#include "complex.h"
#include "rotating_point.h"
#include <stdio.h>
#include <math.h>


/* Catatan: Hasil perkalian float dan int adalah float*/

/* Fungsi untuk menghitung perpangkatan bilangan kompleks */
/* Formula: Bilangan kompleks dikalikan dirinya sendiri sebanyak P kali */
COMPLEX PowerCOMPLEX(COMPLEX C, int p){
    COMPLEX result = {1, 0};  // Start with the identity element (1 + 0i)
    for (int i = 0; i < p; i++) {
        result = MultiplyCOMPLEX(result, C);  // Accumulate the result of multiplying
    }
    return result;
}

void TransformPointByComplexPower(POINT *P, COMPLEX C, int n){
    float distance;
    distance=Jarak0(*P);  // Function to compute the distance from the origin

    if (n == 0) {
        printf("Titik keluar dari lingkaran pada iterasi ke 0\n");
        return;
    }
    
    for (int i = 1; i <= n; i++) {
        COMPLEX pC = PowerCOMPLEX(C, i);  // Compute C to the power of i
        float newX = Absis(*P) * pC.Re - Ordinat(*P) * pC.Im;
        float newY = Absis(*P) * pC.Im + Ordinat(*P) * pC.Re;
        Absis(*P) = newX;
        Ordinat(*P) = newY;
        distance=Jarak0(*P);
        // Check if point lies outside the unit circle
        if (distance > 1) {
            printf("Titik keluar dari lingkaran pada iterasi ke %d", i);
            return;
        }
    }
    printf("Titik tetap berada di dalam lingkaran setelah %d iterasi",n);
}
