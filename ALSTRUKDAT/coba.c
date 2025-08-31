#include <stdio.h>

int  main() {
    int umur;
    float ipk;
    
    printf("Masukkan umur anda: ");
    scanf("%d", &umur);
    printf("Masukkan ipk anda: ");
    scanf("%f", &ipk);
    
    printf("\n\nUsia anda adalah %d", umur);
    printf("\nIpk anda adalah %.4f", ipk);
    
    return 0;
}