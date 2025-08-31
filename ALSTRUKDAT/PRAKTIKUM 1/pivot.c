#include "listdin.h"
#include <stdio.h>
#include "boolean.h"

int main() {
    ListDin l;
    IdxType i;
    int count;
    
    // Inisialisasi list dinamis
    CreateListDin(&l, 100000);
    
    // Membaca input list
    readList(&l);
    
    int N = listLength(l);
    
    // Inisialisasi array untuk menyimpan left_max dan right_min
    int left_max[N], right_min[N];
    
    // Mengisi left_max
    left_max[0] = ELMT(l, 0);
    for (i = 1; i < N; i++) {
        if (ELMT(l, i) > left_max[i - 1]) {
            left_max[i] = ELMT(l, i);
        } else {
            left_max[i] = left_max[i - 1];
        }
    }
    
    // Mengisi right_min
    right_min[N - 1] = ELMT(l, N - 1);
    for (i = N - 2; i >= 0; i--) {
        if (ELMT(l, i) < right_min[i + 1]) {
            right_min[i] = ELMT(l, i);
        } else {
            right_min[i] = right_min[i + 1];
        }
    }
    
    // Menghitung banyaknya pivot yang mungkin
    count = 0;
    for (i = 0; i < N; i++) {
        int kiri_valid = 0, kanan_valid = 0;

        // Memeriksa kondisi kiri
        if (i == 0) {
            kiri_valid = 1; // Tidak ada elemen di sebelah kiri untuk i == 0, jadi otomatis valid
        } else {
            if (left_max[i - 1] <= ELMT(l, i)) {
                kiri_valid = 1; // Semua elemen di sebelah kiri lebih kecil atau sama dengan elemen saat ini
            } else {
                kiri_valid = 0;
            }
        }

        // Memeriksa kondisi kanan
        if (i == N - 1) {
            kanan_valid = 1; // Tidak ada elemen di sebelah kanan untuk i == N-1, jadi otomatis valid
        } else {
            if (right_min[i + 1] > ELMT(l, i)) {
                kanan_valid = 1; // Semua elemen di sebelah kanan lebih besar dari elemen saat ini
            } else {
                kanan_valid = 0;
            }
        }

        // Jika valid di kiri dan kanan, maka elemen bisa jadi pivot
        if (kiri_valid == 1 && kanan_valid == 1) {
            count++;
        }
    }
    
    // Output hasil
    printf("%d\n", count);
    
    return 0;
}
