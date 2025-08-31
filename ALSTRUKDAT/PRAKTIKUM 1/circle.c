/* File: circle.c */
/* Tanggal: 21 September 2024 */
/* *** Definisi ADT CIRCLE *** */
#include <stdio.h>
#include "circle.h"
#include <math.h>
#include "boolean.h"
#include "point.h"

/* ***************************************************************** */
/* DEFINISI PRIMITIF                                                 */
/* ***************************************************************** */
/* KELOMPOK VALIDASI TERHADAP TYPE                                   */
/* ***************************************************************** */
boolean IsCIRCLEValid(float X, float Y, float R)
/* Mengirim TRUE jika X, Y, R dapat membentuk Lingkaran C yang valid */
{
    return (R>0);
}

/* *** Konstruktor: Membentuk Lingkaran C dari titik pusat dan radius *** */
void CreateCIRCLE(CIRCLE *C, float X, float Y, float R)
/* Membentuk sebuah CIRCLE dari komponen-komponen yang valid */
/* Prekondisi : X, Y, R, valid */
{
    Absis(Center(*C))= X;
    Ordinat(Center(*C)) = Y;
    Radius(*C) = R;
} 


/* ***************************************************************** */
/* KELOMPOK BACA/TULIS                                               */
/* ***************************************************************** */
void ReadCIRCLE(CIRCLE *C)
/**
 * I.S. : C tidak terdefinisi
 * F.S. : C terdefinisi dan merupakan CIRCLE yang valid
 * Proses : Mengulangi membaca komponen X, Y, R sehingga membentuk C
 *  - Pembacaan dilakukan dengan mengetikkan komponen X, Y, R dalam
 *    1 baris, dipisah spasi, diakhiri enter.
 *  - Jika CIRCLE tidak valid, maka berikan pesan: "CIRCLE tidak valid"
 *    dengan newline, pembacaan diulangi hingga didapat CIRCLE yang valid.
 */
{
    float X, Y, R;
    scanf("%f %f %f\n", &X, &Y, &R);
    while (R<=0){
        printf("CIRCLE tidak valid\n");
        scanf("%f %f %f\n", &X, &Y, &R);
    }
    CreateCIRCLE(C, X,Y,R);
}

void WriteCIRCLE(CIRCLE C)
/**
 * I.S. : C sembarang
 * F.S. : Nilai C ditulis dengan format "P(X,Y) r=R", ex: P(1,1) r=5
 * Proses : Penulisan tanpa spasi, enter, atau karakter lain di depan, 
 * belakang, atau di antaranya
 */
{
    printf("P(%.2f,%.2f) r=%.2f",Absis(Center(C)), Ordinat(Center(C)), C.R);

}
/* ***************************************************************** */
/* KELOMPOK OPERASI GEOMETRI TERHADAP TYPE                           */
/* ***************************************************************** */
float Circumference(CIRCLE C)
/* Menghitung keliling lingkaran: K = 2 * π * r, π = 3.14 */
{
    return (2*C.R*3.14);
}

float Area(CIRCLE C)
/* Menghitung luas lingkaran: A = π * r^2, π = 3.14 */
{
    return (3.14*C.R*C.R);
}

/* ***************************************************************** */
/* KELOMPOK OPERASI LAIN TERHADAP TYPE                               */
/* ***************************************************************** */
boolean IsPOINTInsideCIRCLE(CIRCLE C, POINT P)
/* Mengirim true jika titik P berada di dalam lingkaran C, JARAK TITIK TENGAH KE TITIK<RADIUS */
{
    return (Panjang(C.CENTER,P)<C.R);
}

boolean IsPOINTInEdgeCIRCLE(CIRCLE C, POINT P)
/* Mengirim true jika titik P berada di tepi lingkaran C */
/* HINT: Gunakan toleransi kecil untuk komparasi float */
{
    return (Panjang(C.CENTER,P)==C.R);
}

boolean IsCIRCLEInsideCIRCLE(CIRCLE C1, CIRCLE C2)
/* Mengirim true jika C1 di dalam C2 atau C2 di dalam C1 */
/* NOTE: Tidak berpotongan/ bersinggungan */
{
    return ((C1.R<C2.R)||(C1.R<C2.R));
}

boolean IsCIRCLESTangents(CIRCLE C1, CIRCLE C2)
/* Mengirim true jika C1 bersinggungan di 1 titik dengan C2 */
/**
 * HINT: Terdapat 2 Kemungkinan:
 *  1. Bersinggungan dalam
 *  2. Bersinggungan luar
 */
{
    float dist = Panjang(Center(C1), Center(C2));
    return (dist == fabs(C1.R - C2.R) || dist == (C1.R + C2.R));
}
boolean IsCIRCLESIntersects(CIRCLE C1, CIRCLE C2)
/* Mengirim true jika C1 berpotongan di 2 titik dengan C2 */
{
    float dist = Panjang(Center(C1), Center(C2));
    return (dist < (C1.R + C2.R) && dist > fabs(C1.R - C2.R));
}

/* ***************************************************************** */