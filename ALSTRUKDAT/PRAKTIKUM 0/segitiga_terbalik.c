/*#include <stdio.h>

int main(){
    int n;
    int i;

    scanf("%d", n);
    for (i=1;i<=n;) {
        printf("%c", ' '*(n-i));
        printf("%c", '*'*(2*i-1));
        printf("%c\n", ' '*(n-i));
        i=i+1;
    }
}
int main() {
    int n;
    int i;
    char spasi =' ';
    char bintang = '*';

    scanf("%d", n);

    putchar(bintang);
    for (i=n;i>=1;) {
        printf("%c", spasi*(n-i));
        printf("%c", bintang*(2*i-1));
        printf("%c", spasi*(n-i));
        i=i-1;
    }
    return 0;
}*/

/*#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);  // Memperbaiki scanf

    for (i = n; i >= 1; i--) {  // Loop dari n sampai 1
        // Cetak spasi di bagian kiri
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        // Cetak bintang
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        // Cetak baris baru
        printf("\n");
    }
    printf("\n");
    return 0;
}*/
#include <stdio.h>

int main() {
    int n;
    int i,j;

    // Read the height of the inverted triangle
    scanf("%d", &n);

    // Loop to print each row of the triangle
    for (i = n; i > 0; i--) {
        // Print leading spaces
        for (j = n-i; j>0; j--) {
            printf(" ");
        }

        // Print asterisks
        for (j = 2*i-1; j >0; j--) {
            printf("*");
        }
        
        printf("\n");
    }

    return 0;
}

