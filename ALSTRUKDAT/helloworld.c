#include<stdio.h> //memanggil 

#define JUDUL "PintarNgoding.com" //define untuk konstanta
#define BILANGAN 100

void main() {
    int angka = 10; //int adalah typenya dan angka adalah variabelnya, selalu diakhiri titik koma
    char huruf = 'A'; //char pakai petik satu
    float pecahan = 4.5; //float pakai titik

    printf("Hello World\n");
    printf("Konstanta JUDUL adalah %s\n", JUDUL); //%s untuk memanggil tipe data string, \n untuk enter
    printf("Konstanta BILANGAN adalah %i\n", BILANGAN); //%i untuk memanggil tipe data integer

    puts("Ini adalah fungsi puts()"); //tidak bisa nerima input seperti printf dan tidak perlu diberi \n otomatis enter
    putchar('#');//hanya satu char saja

    printf("veriabel angka = %d\n", angka);
    printf("veriabel huruf = %c\n", huruf);
    printf("veriabel pecahan = %.2f\n", pecahan);//.2 untuk pembatas berapa angka dibelakang koma
}