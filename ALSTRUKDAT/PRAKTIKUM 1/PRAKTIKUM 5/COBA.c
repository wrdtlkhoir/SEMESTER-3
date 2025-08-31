#include <stdio.h>

int masquerade() {
    int terkecil = 1 << 31;      // Menghasilkan -2147483648
    int hasil = ~terkecil;        // Hasilnya adalah 2147483647
    hasil = hasil ^ (1 << 1);     // Menghasilkan 2147483645
    return hasil;                 // Hasilnya adalah -127
}

int main() {
    int hasil = masquerade();
    printf("Angka terkecil kedua adalah: %d\n", hasil);
    return 0;
}
