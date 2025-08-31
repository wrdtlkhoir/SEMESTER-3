/* MODUL INTEGER DYNAMIC LIST */
/* Berisi definisi dan semua primitif pemrosesan list integer */
/* Penempatan elemen selalu rapat kiri */
/* Versi II : dengan banyaknya elemen didefinisikan secara eksplisit,
   memori list dinamik */

#include "listdin.h"
#include <stdio.h>
#include <stdlib.h>
#include "boolean.h"

/* ********** KONSTRUKTOR ********** */
/* Konstruktor : create list kosong  */
void CreateListDin(ListDin *l, int capacity)
/* I.S. l sembarang, capacity > 0 */
/* F.S. Terbentuk list dinamis l kosong dengan kapasitas capacity */
{
    CAPACITY(*l)=capacity;
    BUFFER(*l) = (int*) malloc(CAPACITY(*l) * sizeof(int));
    NEFF(*l)=0;
}

void dealocateList(ListDin *l)
/* I.S. l terdefinisi; */
/* F.S. (l) dikembalikan ke system, CAPACITY(l)=0; NEFF(l)=0 */
{
    free(BUFFER(*l)); /*untuk mengembalikan ke sistem/menghapus*/
    CAPACITY(*l)=0;
    NEFF(*l)=0;
}

/* ********** SELEKTOR (TAMBAHAN) ********** */
/* *** Banyaknya elemen *** */
int listLength(ListDin l)
/* Mengirimkan banyaknya elemen efektif list */
/* Mengirimkan nol jika list l kosong */
/* *** Daya tampung container *** */
{
    return NEFF(l);
}

/* *** Selektor INDEKS *** */
IdxType getFirstIdx(ListDin l)
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l pertama */
{
    return IDX_MIN;
}
IdxType getLastIdx(ListDin l)
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l terakhir */
{
    return listLength(l)-1;
}

/* ********** Test Indeks yang valid ********** */
boolean isIdxValid(ListDin l, IdxType i)
/* Mengirimkan true jika i adalah indeks yang valid utk kapasitas list l */
/* yaitu antara indeks yang terdefinisi utk container*/
{
    return (i>=IDX_MIN&&i<CAPACITY(l));
}
boolean isIdxEff(ListDin l, IdxType i)
/* Mengirimkan true jika i adalah indeks yang terdefinisi utk list */
/* yaitu antara 0..NEFF(l) */
{
    return (i>=0&&i<listLength(l));
}

/* ********** TEST KOSONG/PENUH ********** */
/* *** Test list kosong *** */
boolean isEmpty(ListDin l)
/* Mengirimkan true jika list l kosong, mengirimkan false jika tidak */
{
    return (NEFF(l)==0);
}
/* *** Test list penuh *** */
boolean isFull(ListDin l)
/* Mengirimkan true jika list l penuh, mengirimkan false jika tidak */
{
    return (getLastIdx(l)==(CAPACITY(l)-1));
}

/* ********** BACA dan TULIS dengan INPUT/OUTPUT device ********** */
/* *** Mendefinisikan isi list dari pembacaan *** */
void readList(ListDin *l)
/* I.S. l sembarang dan sudah dialokasikan sebelumnya */
/* F.S. List l terdefinisi */
/* Proses : membaca banyaknya elemen l dan mengisi nilainya */
/* 1. Baca banyaknya elemen diakhiri enter, misalnya N */
/*    Pembacaan diulangi sampai didapat N yang benar yaitu 0 <= N <= CAPACITY(l) */
/*    Jika N tidak valid, tidak diberikan pesan kesalahan */
/* 2. Jika 0 < N <= CAPACITY(l); Lakukan N kali: Baca elemen mulai dari indeks
      0 satu per satu diakhiri enter */
/*    Jika N = 0; hanya terbentuk l kosong */
{
    int n;
    scanf("%d", &n);
    IdxType i;
    while (n<0 || n>CAPACITY(*l)){
        scanf("%d",&n);
    }
    NEFF(*l)=n;
    if (n!=0){
        for (i=IDX_MIN;i<n;i++){
            scanf("%d", &ELMT(*l,i));
        }
    }

}
void printList(ListDin l)
/* Proses : Menuliskan isi list dengan traversal, list ditulis di antara kurung siku;
   antara dua elemen dipisahkan dengan separator "koma", tanpa tambahan karakter di depan,
   di tengah, atau di belakang, termasuk spasi dan enter */
/* I.S. l boleh kosong */
/* F.S. Jika l tidak kosong: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak: [1,20,30] */
/* Jika list kosong : menulis [] */
{
    IdxType i;
    printf("[");
    for (i=IDX_MIN;i<listLength(l);i++){
        printf("%d", ELMT(l,i));
        if (i<listLength(l)-1){
            printf(",");
        }
    }
    printf("]");
}

/* ********** OPERATOR ARITMATIKA ********** */
/* *** Aritmatika list : Penjumlahan, pengurangan, perkalian, ... *** */
ListDin plusMinusList(ListDin l1, ListDin l2, boolean plus)
/* Prekondisi : l1 dan l2 memiliki Neff sama dan tidak kosong */
/* Jika plus = true, mengirimkan  l1+l2, yaitu setiap elemen l1 dan l2 pada indeks yang sama dijumlahkan */
/* Jika plus = false, mengirimkan l1-l2, yaitu setiap elemen l1 dikurangi elemen l2 pada indeks yang sama */
{
    ListDin new;
    CreateListDin(&new,listLength(l1));
    IdxType i;
    NEFF(new)=NEFF(l1);

    if (plus){
        for (i=IDX_MIN;i<listLength(l1);i++){
            ELMT(new,i)=ELMT(l1,i)+ELMT(l2,i);
        }
    }
    else{
        for (i=IDX_MIN;i<listLength(l1);i++){
            ELMT(new,i)=ELMT(l1,i)-ELMT(l2,i);
        }
    }
    return new;
}

/* ********** OPERATOR RELASIONAL ********** */
/* *** Operasi pembandingan list : < =, > *** */
boolean isListEqual(ListDin l1, ListDin l2)
/* Mengirimkan true jika l1 sama dengan l2 yaitu jika nEff l1 = l2 dan semua elemennya sama */
{
    IdxType i;
    if (NEFF(l1)==NEFF(l2)){
       for (i=IDX_MIN;i<listLength(l1);i++){
            if (ELMT(l1,i)!=ELMT(l2,i)){
                return false;
            }
        } 
    }
    else {
        return false;
    }
    return true;
}

/* ********** SEARCHING ********** */
/* ***  Perhatian : list boleh kosong!! *** */
IdxType indexOf(ListDin l, ElType val)
/* Search apakah ada elemen List l yang bernilai val */
/* Jika ada, menghasilkan indeks i terkecil, dengan elemen ke-i = val */
/* Jika tidak ada, mengirimkan IDX_UNDEF */
/* Menghasilkan indeks tak terdefinisi (IDX_UNDEF) jika List l kosong */
/* Skema Searching yang digunakan bebas */
{
    IdxType i;
    if (listLength(l)==0){
        return IDX_UNDEF;
    }
    else{
        for (i=IDX_MIN;i<listLength(l);i++){
            if (ELMT(l,i)==val){
                return i;
            }
        }
    }
    return IDX_UNDEF;
}

/* ********** NILAI EKSTREM ********** */
void extremeValues(ListDin l, ElType *max, ElType *min)
/* I.S. List l tidak kosong */
/* F.S. max berisi nilai maksimum l;
        min berisi nilai minimum l */
{
    IdxType i;
    *max=ELMT(l,0);
    *min=ELMT(l,0);
    for (i=IDX_MIN;i<listLength(l);i++){
        if (ELMT(l,i)>*max){
            *max=ELMT(l,i);
        }
        if (ELMT(l,i)<*min){
            *min=ELMT(l,i);
        }
    }
}

/* ********** OPERASI LAIN ********** */
void copyList(ListDin lIn, ListDin *lOut)
/* I.S. lIn terdefinisi tidak kosong, lOut sembarang */
/* F.S. lOut berisi salinan dari lIn (identik, nEff dan capacity sama) */
/* Proses : Menyalin isi lIn ke lOut */ 
{
    IdxType i;
    dealocateList(lOut);
    CreateListDin(lOut,CAPACITY(lIn));
    NEFF(*lOut)=NEFF(lIn);
    CAPACITY(*lOut)=CAPACITY(lIn);
    for (i=IDX_MIN;i<listLength(*lOut);i++){
        ELMT(*lOut,i)=ELMT(lIn,i);
    }
}
ElType sumList(ListDin l)
/* Menghasilkan hasil penjumlahan semua elemen l */
/* Jika l kosong menghasilkan 0 */
{
    IdxType i ;
    ElType sum=0;
    if (listLength(l)==0){
        sum=0;
    }
    else {
        for (i=IDX_MIN;i<NEFF(l);i++){
            sum+=ELMT(l,i);
        } 
    }
    return sum;
}
int countVal(ListDin l, ElType val)
/* Menghasilkan berapa banyak kemunculan val di l */
/* Jika l kosong menghasilkan 0 */
{
    IdxType i ;
    ElType count=0;
    if (listLength(l)==0){
        count=0;
    }
    else {
        for (i=IDX_MIN;i<listLength(l);i++){
            if (ELMT(l,i)==val){
                count+=1;
            }
        } 
    }
    return count;
}

/* ********** SORTING ********** */
void sort(ListDin *l, boolean asc)
/* I.S. l boleh kosong */
/* F.S. Jika asc = true, l terurut membesar */
/*      Jika asc = false, l terurut mengecil */
/* Proses : Mengurutkan l dengan salah satu algoritma sorting,
   algoritma bebas */
{
    IdxType i, j;
    ElType temp;
    int n = listLength(*l);  // Get the length of the list

    // Bubble Sort
    for (i = IDX_MIN; i < n - 1; i++) {
        for (j = IDX_MIN; j < n - 1 - i; j++) {
            // Ascending order sort
            if (asc) {
                if (ELMT(*l, j) > ELMT(*l, j + 1)) {
                    // Swap elements
                    temp = ELMT(*l, j);
                    ELMT(*l, j) = ELMT(*l, j + 1);
                    ELMT(*l, j + 1) = temp;
                }
            }
            // Descending order sort
            else {
                if (ELMT(*l, j) < ELMT(*l, j + 1)) {
                    // Swap elements
                    temp = ELMT(*l, j);
                    ELMT(*l, j) = ELMT(*l, j + 1);
                    ELMT(*l, j + 1) = temp;
                }
            }
        }
    }
}

/* ********** MENAMBAH DAN MENGHAPUS ELEMEN DI AKHIR ********** */
/* *** Menambahkan elemen terakhir *** */
void insertLast(ListDin *l, ElType val)
/* Proses: Menambahkan val sebagai elemen terakhir list */
/* I.S. List l boleh kosong, tetapi tidak penuh */
/* F.S. val adalah elemen terakhir l yang baru */
{
    ELMT(*l,listLength(*l))=val;
    NEFF(*l)=NEFF(*l)+1;
}
/* ********** MENGHAPUS ELEMEN ********** */
void deleteLast(ListDin *l, ElType *val)
/* Proses : Menghapus elemen terakhir list */
/* I.S. List tidak kosong */
/* F.S. val adalah nilai elemen terakhir l sebelum penghapusan, */
/*      Banyaknya elemen list berkurang satu */
/*      List l mungkin menjadi kosong */
{
    *val = ELMT(*l,listLength(*l)-1);
    NEFF(*l)=NEFF(*l)-1;
}
/* ********* MENGUBAH UKURAN ARRAY ********* */
void expandList(ListDin *l, int num)
/* Proses : Menambahkan capacity l sebanyak num */
/* I.S. List sudah terdefinisi */
/* F.S. Ukuran list bertambah sebanyak num */
{
    ListDin temp;
    CreateListDin(&temp, CAPACITY(*l));
    copyList(*l, &temp);
    int tempNeff = NEFF(*l);
    dealocateList(l);
    CreateListDin(l, CAPACITY(temp) + num);
    NEFF(*l) = tempNeff;
   
    IdxType i;
    for (i = 0; i < listLength(temp); i++) {
        ELMT(*l, i) = ELMT(temp, i);
    }
}

void shrinkList(ListDin *l, int num)
/* Proses : Mengurangi capacity sebanyak num */
/* I.S. List sudah terdefinisi, ukuran capacity > num, dan nEff < capacity - num. */
/* F.S. Ukuran list berkurang sebanyak num. */
{
    ListDin temp;
    CreateListDin(&temp, CAPACITY(*l));
    copyList(*l, &temp);
    int tempNeff = NEFF(*l);

    CreateListDin(l, CAPACITY(temp) - num);

    NEFF(*l) = tempNeff;
    if(CAPACITY(temp) - num < NEFF(*l)){
        NEFF(*l) = CAPACITY(temp) - num;
    }
   
    IdxType i;
    for (i = 0; i < listLength(temp); i++) {
      ELMT(*l, i) = ELMT(temp, i);
    }
}

void compressList(ListDin *l)
/* Proses : Mengubah capacity sehingga nEff = capacity */
/* I.S. List tidak kosong */
/* F.S. Ukuran nEff = capacity */
{
    shrinkList(l, CAPACITY(*l)-NEFF(*l));
}