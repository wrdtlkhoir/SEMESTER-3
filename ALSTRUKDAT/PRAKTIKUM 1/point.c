#include <stdio.h>
#include "point.h"
#include <math.h>
#include "boolean.h"
#define PI acos(-1)
/* *** DEFINISI PROTOTIPE PRIMITIF *** */
/* *** Konstruktor membentuk POINT *** */
void CreatePoint (POINT *P, float X, float Y)
/* Membentuk sebuah POINT dari komponen-komponennya */
{
    Absis(*P)= X;
    Ordinat(*P) = Y;
}

/* *** KELOMPOK Interaksi dengan I/O device, BACA/TULIS  *** */                                                 
void BacaPOINT (POINT *P)
/* Membaca nilai absis dan ordinat dari keyboard dan membentuk 
   POINT P berdasarkan dari nilai absis dan ordinat tersebut */
/* Komponen X dan Y dibaca dalam 1 baris, dipisahkan 1 buah spasi */
/* Contoh: 1 2 
   akan membentuk POINT <1,2> */
/* I.S. Sembarang */
/* F.S. P terdefinisi */
{
    float X, Y;
    scanf("%f %f", &X, &Y);
    CreatePoint(P, X,Y);
}

void TulisPOINT (POINT P)
/* Nilai P ditulis ke layar dengan format "(X,Y)" 
   tanpa spasi, enter, atau karakter lain di depan, belakang, 
   atau di antaranya 
   Output X dan Y harus dituliskan dalam bilangan riil dengan 2 angka di belakang koma.
*/
/* I.S. P terdefinisi */
/* F.S. P tertulis di layar dengan format "(X,Y)" */   
{
    printf("(%.2f,%.2f)", P.X, P.Y);
}             

/* *** Kelompok operasi relasional terhadap POINT *** */
boolean EQ (POINT P1, POINT P2)
/* Mengirimkan true jika P1 = P2 : absis dan ordinatnya sama */
{
    return ((P1.X==P2.X) && (P1.Y==P2.Y));
}
boolean NEQ (POINT P1, POINT P2)
/* Mengirimkan true jika P1 tidak sama dengan P2 */
{
    return !EQ(P1,P2);
}
/* *** Kelompok menentukan di mana P berada *** */
boolean IsOrigin (POINT P)
/* Menghasilkan true jika P adalah titik origin */
{
    return (P.X==0 && P.Y==0);
}
boolean IsOnSbX (POINT P)
/* Menghasilkan true jika P terletak Pada sumbu X */
{
    return (P.Y==0);
}
boolean IsOnSbY (POINT P)
/* Menghasilkan true jika P terletak pada sumbu Y */
{
    return (P.X==0);
}
int Kuadran (POINT P)
/* Menghasilkan kuadran dari P: 1, 2, 3, atau 4 */
/* Prekondisi : P bukan titik origin, */
/*              dan P tidak terletak di salah satu sumbu */
{
    int kuadran;
    if (P.X>0 && P.Y>0){
        kuadran=1;
    }
    else if (P.X<0 && P.Y>0){
        kuadran=2;
    }
    else if (P.X<0 && P.Y<0){
        kuadran=3;
    }
    else if (P.X>0 && P.Y<0){
        kuadran=4;
    }
    return kuadran;
}

/* *** KELOMPOK OPERASI LAIN TERHADAP TYPE *** */                           
POINT NextX (POINT P)
/* Mengirim salinan P dengan absis ditambah satu */  
{
    POINT hasil;
    hasil.X=P.X+1;
    hasil.Y=P.Y;
    CreatePoint(&hasil,hasil.X,hasil.Y);
    return hasil;
}            
POINT NextY (POINT P)
/* Mengirim salinan P dengan ordinat ditambah satu */
{
    POINT hasil;
    hasil.X=P.X;
    hasil.Y=P.Y+1;
    CreatePoint(&hasil,hasil.X,hasil.Y);
    return hasil;
}            
POINT PlusDelta (POINT P, float deltaX, float deltaY)
/* Mengirim salinan P yang absisnya adalah Absis(P) + deltaX dan ordinatnya adalah Ordinat(P) + deltaY */
{
    POINT hasil;
    hasil.X=P.X+deltaX;
    hasil.Y=P.Y+deltaY;
    CreatePoint(&hasil,hasil.X,hasil.Y);
    return hasil;
}            
POINT MirrorOf (POINT P, boolean SbX)
/* Menghasilkan salinan P yang dicerminkan terhadap salah satu sumbu */
/* Jika SbX bernilai true, maka dicerminkan terhadap sumbu X */
/* Jika SbX bernilai false, maka dicerminkan terhadap sumbu Y */
{
    POINT hasil;
    if (SbX) {
        hasil.X=P.X;
        hasil.Y=P.Y*(-1);
    }
    else {
        hasil.X=P.X*(-1);
        hasil.Y=P.Y;
    }
    CreatePoint(&hasil,hasil.X,hasil.Y);
    return hasil;
}
float Jarak0 (POINT P)
/* Menghitung jarak P ke (0,0) */
{
    return sqrt((P.X*P.X)+(P.Y*P.Y));
}
float Panjang (POINT P1, POINT P2)
/* Menghitung panjang garis yang dibentuk P1 dan P2 */
/* Perhatikanlah bahwa di sini spec fungsi kurang baik sebab menyangkut ADT Garis. */
/* Tuliskan spec fungsi yang lebih tepat. */
{
    return sqrt((((P1.X-P2.X)*(P1.X-P2.X))+((P1.Y-P2.Y)*(P1.Y-P2.Y))));
}
void Geser (POINT *P, float deltaX, float deltaY)
/* I.S. P terdefinisi */
/* F.S. P digeser, absisnya sebesar deltaX dan ordinatnya sebesar deltaY */
{
    Absis(*P)=Absis(*P)+deltaX;
    Ordinat(*P)=Ordinat(*P)+deltaY;
}
void GeserKeSbX (POINT *P)
/* I.S. P terdefinisi */
/* F.S. P berada pada sumbu X dengan absis sama dengan absis semula. */
/* Proses : P digeser ke sumbu X. */
/* Contoh : Jika koordinat semula (9,9), maka menjadi (9,0) */
{
    Ordinat(*P)=0;
}
void GeserKeSbY (POINT *P)
/* I.S. P terdefinisi*/
/* F.S. P berada pada sumbu Y dengan ordinat yang sama dengan semula. */
/* Proses : P digeser ke sumbu Y. */
/* Contoh : Jika koordinat semula (9,9), maka menjadi (0,9) */
{
    Absis(*P)=0;
}
void Mirror (POINT *P, boolean SbX)
/* I.S. P terdefinisi */
/* F.S. P dicerminkan tergantung nilai SbX atau SbY */
/* Jika SbX true maka dicerminkan terhadap sumbu X */
/* Jika SbX false maka dicerminkan terhadap sumbu Y */
{
    if (SbX) {
        Ordinat(*P)=(-1)*Ordinat(*P);
    }
    else {
        Absis(*P)=(-1)*Absis(*P);
    }
}
void Putar (POINT *P, float Sudut)
/* I.S. P terdefinisi */
/* F.S. P digeser sebesar Sudut derajat dengan sumbu titik (0,0) */
{
    // Konversi sudut dari derajat ke radian
    float radian = (-1)*Sudut*PI/180;

    // Simpan nilai x dan y awal
    float x_awal = Absis(*P);
    float y_awal = Ordinat(*P);

    // Lakukan rotasi dengan rumus rotasi dua dimensi
    Absis(*P) = x_awal * cos(radian) - y_awal * sin(radian);
    Ordinat(*P) = x_awal * sin(radian) + y_awal * cos(radian);
}
void PersamaanLinearDuaVariabel (POINT P1, POINT P2)
/* I.S. P1 dan P2 terdefinisi */
/* Prekondisi: dijamin a dan b merupakan bilangan bertipe integer */
/* F.S. Dibentuk sebuah persamaan garis y = ax + b yang memenuhi untuk P1 dan P2 */
/* Keluarkan nilai a dan b */
/* Output a dan b tercetak di layar sebagai bilangan bertipe integer dengan format "(a,b)" */
{
    int a,b;
    a=(P2.Y-P1.Y)/(P2.X-P1.X);
    b=P1.Y-(a*P1.X);
    printf("(%d,%d)", a, b);
}

