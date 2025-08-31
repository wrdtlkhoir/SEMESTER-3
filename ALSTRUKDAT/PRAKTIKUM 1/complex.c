#include <stdio.h>
#include "complex.h"
#include <math.h>
#include "boolean.h"

/* ***************************************************************** */
/* DEFINISI PRIMITIF                                                 */
/* ***************************************************************** */
/* KELOMPOK VALIDASI TERHADAP TYPE                                   */
/* ***************************************************************** */
boolean IsCOMPLEXValid(float Re, float Im) {
/* Mengirim true jika Re dan Im valid untuk membentuk COMPLEX */
/* Dalam konteks kompleks, semua bilangan real adalah valid */
    return !isnan(Re) && !isnan(Im);
;
}

/* *** Konstruktor: Membentuk sebuah COMPLEX dari komponen-komponennya *** */
void CreateComplex(COMPLEX *C, float Re, float Im){
/* Membentuk sebuah COMPLEX dari komponen-komponennya */
    Real(*C)= Re;
    Imag(*C) = Im;
}
/* ***************************************************************** */
/* KELOMPOK BACA/TULIS                                               */
/* ***************************************************************** */

void BacaCOMPLEX(COMPLEX *C)
/* I.S. : C tidak terdefinisi */
/* F.S. : C terdefinisi */
/* Proses : Membaca komponen Re dan Im dari pengguna */
{
    float Re, Im; 
    scanf("%f", &Re);
    scanf("%f", &Im);
    CreateComplex (C, Re, Im);
}

void TulisCOMPLEX(COMPLEX C)
/* I.S. : C sembarang */
/* F.S. : Nilai C ditulis dengan format "a + bi" atau "a - bi" (tanpa spasi) dan diakhiri newline */
/* Proses : Menulis nilai Re dan Im ke layar */
{
    if (Imag(C)>=0) {
        printf("%.2f+%.2fi\n", Real(C), Imag(C));
    }
    else {
        printf("%.2f%.2fi\n", Real(C), Imag(C));
    }
}

/* ***************************************************************** */
/* KELOMPOK OPERASI ARITMATIKA TERHADAP TYPE                         */
/* ***************************************************************** */
COMPLEX AddCOMPLEX(COMPLEX C1, COMPLEX C2)
/* Mengirim hasil penjumlahan C1 + C2 */
{
    COMPLEX hasil;
    Real(hasil) = Real(C1) + Real(C2);
    Imag(hasil) = Imag(C1) + Imag(C2);
    CreateComplex (&hasil, Real(hasil), Imag(hasil));
    return hasil;
}

COMPLEX SubtractCOMPLEX(COMPLEX C1, COMPLEX C2)
/* Mengirim hasil pengurangan C1 - C2 */
{
    COMPLEX hasil;
    Real(hasil) = Real(C1) - Real(C2);
    Imag(hasil) = Imag(C1) - Imag(C2);
    CreateComplex (&hasil, Real(hasil), Imag(hasil));
    return hasil;
}

COMPLEX MultiplyCOMPLEX(COMPLEX C1, COMPLEX C2)
/* Mengirim hasil perkalian C1 * C2 */
/* Rumus: (a + bi) * (c + di) = (ac - bd) + (ad + bc)i */
{
    COMPLEX hasil;
    Real(hasil) = (Real(C1)*Real(C2)) - (Imag(C1)*Imag(C2));
    Imag(hasil) = (Real(C1)*Imag(C2)) + (Imag(C1)*Real(C2));
    CreateComplex (&hasil, Real(hasil), Imag(hasil));
    return hasil;
}

COMPLEX DivideCOMPLEX(COMPLEX C1, COMPLEX C2)
/* Mengirim hasil pembagian C1 / C2 */
/* Rumus: (a + bi) / (c + di) = [(a + bi)(c - di)] / (c^2 + d^2) */
/* Jika denominator pecahan bernilai 0, maka kembalikan nilai 0+0i*/
{
    COMPLEX hasil;
    float denominator = (Real(C2)*Real(C2)) + (Imag(C2)*Imag(C2));
    if (denominator ==0) {
        Real(hasil)=0;
        Imag(hasil)=0;
    }
    else {
        Real(hasil) = ((Real(C1) * Real(C2)) + (Imag(C1) * Imag(C2))) / denominator;
        Imag(hasil) = ((Imag(C1) * Real(C2)) - (Real(C1) * Imag(C2))) / denominator;
    }
    CreateComplex (&hasil, Real(hasil), Imag(hasil));
    return hasil;
}

/* ***************************************************************** */
/* KELOMPOK OPERASI LAIN TERHADAP TYPE                               */
/* ***************************************************************** */
float AbsCOMPLEX(COMPLEX C)
/* Mengirim nilai absolut (modulus) dari C */
/* Rumus: |C| = sqrt(Re^2 + Im^2) */
{
    return sqrt((Real(C)*Real(C)) + (Imag(C)*Imag(C)));
}

COMPLEX ConjugateCOMPLEX(COMPLEX C)
/* Mengirim hasil konjugasi dari C */
/* Rumus: Conj(C) = Re - i*Im */
{
    COMPLEX hasil;
    Real(hasil) = Real(C);
    Imag(hasil) = Imag(C)*(-1);
    CreateComplex (&hasil, Real(hasil), Imag(hasil));
    return hasil;
}

/* *** Kelompok Operator Relational *** */
boolean CEQ(COMPLEX C1, COMPLEX C2)
/* Mengirimkan true jika C1 = C2 (Re dan Im sama) */
{
    return ((Real(C1)==Real(C2))&&(Imag(C1)==Imag(C2)));
}

boolean CNEQ(COMPLEX C1, COMPLEX C2)
/* Mengirimkan true jika C1 tidak sama dengan C2 */
{
    return !CEQ(C1,C2);
}

