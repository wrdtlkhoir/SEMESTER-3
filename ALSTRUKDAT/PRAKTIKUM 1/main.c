#include <stdio.h>
#include "liststatik.h"
#include "liststatik.c"
#include "boolean.h"

int main() {
    ListStatik l, frekuensi;
    IdxType i, i_maks2;
    ElType max1, max2,min;
    ElType maxVal;

    CreateListStatik(&l);
    CreateListStatik(&frekuensi);
    readList(&l);

    // Tentukan nilai maksimum dari list l untuk menentukan batas list frekuensi
    extremeValues(l, &maxVal, &min); // Cari nilai terbesar dalam list l (maxVal)

    // Buat list frekuensi sesuai dengan nilai maksimal elemen
    for (i = 0; i <= maxVal; i++) {
        ELMT(frekuensi, i) = 0;
    }

    // Hitung frekuensi kemunculan setiap elemen
    for (i = 0; i < listLength(l); i++) {
        ELMT(frekuensi, ELMT(l, i))++;
    }

    // Cari elemen dengan frekuensi terbesar pertama (max1)
    extremeValues(frekuensi, &max1,&min);

    // Hapus elemen dengan frekuensi terbesar pertama
    for (i = 0; i <= maxVal; i++) {
        if (ELMT(frekuensi, i) == max1) {
            ELMT(frekuensi, i) = -1; // Tandai elemen dengan -1 agar tidak dipertimbangkan
        }
    }

    // Cari elemen dengan frekuensi terbesar kedua (max2)
    extremeValues(frekuensi, &max2,&min);
    // Tampilkan hasil
    if (max2 == 0) {
        printf("Tidak ada elemen kedua yang paling sering muncul\n");
    } else {
        // Mencari elemen dengan frekuensi kedua terbesar
        for (i = 0; i <= maxVal; i++) {
            if (ELMT(frekuensi, i) == max2) {
                printf("%d\n", i); // Menampilkan elemen dengan frekuensi kedua terbesar
                break; // Keluar dari loop setelah menemukan elemen
            }
        }   
    }

    return 0;
}
