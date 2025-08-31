/* File: fraction.c */
/* Tanggal: 21 September 2024 */
/* Definisi ADT FRACTION */

#include <stdio.h>
#include "fraction.h"
#include "boolean.h"
#include <stdlib.h>

/* ***************************************************************** */
/* DEFINISI PRIMITIF                                                 */
/* ***************************************************************** */
/* KELOMPOK VALIDASI TERHADAP TYPE                                   */
/* ***************************************************************** */
boolean IsFRACTIONValid(int N, int D)
/* Mengirim TRUE jika pecahan valid */
{
    return (D!=0);
}

/* *** Konstruktor: Membentuk FRACTION F dari komponen-komponennya *** */
void CreateFRACTION(FRACTION *F, int N, int D)
/* Membentuk sebuah FRACTION yang valid */
/* Prekondisi : N, R valid */
{
    Numerator(*F)=N;
    Denominator(*F)=D;
}

/* ***************************************************************** */
/* KELOMPOK BACA/TULIS                                               */
/* ***************************************************************** */
void ReadFRACTION(FRACTION *F)
/**
 * I.S. : F tidak terdefinisi
 * F.S. : F terdefinisi dan merupakan FRACTION yang valid
 * Proses : Mengulangi membaca komponen N, R sehingga membentuk F
 *  - Pembacaan dilakukan dengan mengetikkan komponen N, R dalam
 *    1 baris, dipisah spasi, diakhiri enter.
 *  - Jika FRACTION tidak valid, maka berikan pesan: "FRACTION tidak valid"
 *    dengan newline, pembacaan diulangi hingga didapat FRACTION yang valid.
 */
{
    int N, D;
    scanf("%d %d", &N, &D);
    while (!IsFRACTIONValid(N,D)){
        printf("FRACTION tidak valid\n");
        scanf("%d %d", &N, &D);
    }
    CreateFRACTION(F, N,D);
}
void WriteFRACTION(FRACTION F)
/**
 * I.S. : F sembarang
 * F.S. : Nilai F ditulis dengan format "N/R"
 * Proses : Penulisan tanpa spasi, enter, atau karakter lain di depan, 
 * belakang, atau di antaranya
 * NOTE: hasil dalam bentuk paling sederhana
 */
{
    F = SimplifyFRACTION(F);
    printf("%d/%d", F.N,F.D);
}
/* ***************************************************************** */
/* KELOMPOK OPERASI DASAR TERHADAP TYPE                              */
/* ***************************************************************** */
/* NOTE: untuk hasil FRACTION = 0, maka kembalikan 0/1 */

FRACTION AddFRACTION(FRACTION F1, FRACTION F2)
/* Mengirim hasil penjumlahan F1 + F2 */
/* NOTE: hasil dalam bentuk paling sederhana */
{
    FRACTION hasil;
    hasil.N=F1.N*F2.D+F2.N*F1.D;
    hasil.D=F1.D*F2.D;
    SimplifyFRACTION(hasil);
    CreateFRACTION (&hasil, hasil.N, hasil.D);
    return hasil;
}


FRACTION SubtractFRACTION(FRACTION F1, FRACTION F2)
/* Mengirim hasil pengurangan F1 - F2 */
/* NOTE: hasil dalam bentuk paling sederhana */
{
    FRACTION hasil;
    hasil.N=F1.N*F2.D-F2.N*F1.D;
    hasil.D=F1.D*F2.D;
    SimplifyFRACTION(hasil);
    CreateFRACTION (&hasil, hasil.N, hasil.D);
    return hasil;
}

FRACTION MultiplyFRACTION(FRACTION F1, FRACTION F2)
/* Mengirim hasil perkalian F1 * F2 */
/* NOTE: hasil dalam bentuk paling sederhana */
{
    FRACTION hasil;
    hasil.N=F1.N*F2.N;
    hasil.D=F1.D*F2.D;
    SimplifyFRACTION(hasil);
    CreateFRACTION (&hasil, hasil.N, hasil.D);
    return hasil;
}

FRACTION DivideFRACTION(FRACTION F1, FRACTION F2)
/* Mengirim hasil pembagian F1 / F2 */
/* Prekondisi: F2 tidak nol */
/* NOTE: hasil dalam bentuk paling sederhana */
{
    FRACTION hasil;
    hasil.N=F1.N*F2.D;
    hasil.D=F1.D*F2.N;
    SimplifyFRACTION(hasil);
    CreateFRACTION (&hasil, hasil.N, hasil.D);
    if (hasil.N == 0) {
        hasil.D = 1;
    }
    return hasil;
}

FRACTION MultiplyNumberFRACTION(int n, FRACTION F1)
/* Mengirim hasil perkalian n * F1 */
/* NOTE: hasil dalam bentuk paling sederhana */
{
    FRACTION hasil;
    hasil.N=F1.N*n;
    hasil.D=F1.D;
    SimplifyFRACTION(hasil);
    CreateFRACTION (&hasil, hasil.N, hasil.D);
    return hasil;
}

/* ***************************************************************** */
/* KELOMPOK OPERASI LAIN TERHADAP TYPE                               */
/* ***************************************************************** */
int GCD(int a, int b) {
    // Fungsi untuk mencari FPB (Greatest Common Divisor) menggunakan algoritma Euclid
    if (b == 0)
        return a;
    else
        return GCD(b, a % b);
}

FRACTION SimplifyFRACTION(FRACTION F)
/* Mengembalikan FRACTION dalam bentuk sederhana */
/* NOTE: pastikan hanya numerator yang memiliki nilai negatif */
{
    if (F.N == 0) {
        F.D = 1; // Jika pecahan adalah 0, pastikan jadi 0/1
    } else {
        int gcd = GCD(abs(F.N), abs(F.D)); // Mencari FPB dari pembilang dan penyebut

        // Membagi pembilang dan penyebut dengan FPB
        F.N = F.N / gcd;
        F.D = F.D / gcd;

        // Memastikan hanya pembilang yang negatif
        if (F.D < 0) {
            F.N = -F.N;
            F.D = -F.D;
        }
    }

    return F; // Mengembalikan pecahan yang sudah disederhanakan
}


float ToDecimal(FRACTION F)
/* Mengonversi FRACTION ke bentuk desimal */
{
    return (float) F.N / (float) F.D;
}
