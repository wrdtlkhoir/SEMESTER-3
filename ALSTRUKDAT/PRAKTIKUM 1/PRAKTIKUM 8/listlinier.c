/* File : listlinier.c */
/* contoh ADT list berkait dengan representasi fisik pointer  */
/* Representasi address dengan pointer */
/* ElType adalah integer */

#include "boolean.h"
#include "listlinier.h"
#include <stdlib.h>
#include <stdio.h>

Address newNode(ElType val)
{
    Address p = (Address) malloc(sizeof(Node));
    if (p!=NULL){
        INFO(p)=val;
        NEXT(p)=NULL;
    }
    return p;
}

/* Definisi List : */
/* List kosong : FIRST(l) = NULL */
/* Setiap elemen dengan Address p dapat diacu INFO(p), NEXT(p) */
/* Elemen terakhir list: jika addressnya Last, maka NEXT(Last)=NULL */

/* PROTOTYPE */
/****************** PEMBUATAN LIST KOSONG ******************/
void CreateList(List *l)
/* I.S. sembarang             */
/* F.S. Terbentuk list kosong */
{
    FIRST(*l)=NULL;
}

/****************** TEST LIST KOSONG ******************/
boolean isEmpty(List l)
/* Mengirim true jika list kosong */
{
    return (FIRST(l)==NULL);
}

/****************** GETTER SETTER ******************/
ElType getElmt(List l, int idx)
/* I.S. l terdefinisi, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Mengembalikan nilai elemen l pada indeks idx */
{
    int i = 0;
    Address p;
    p = FIRST(l);
    while (i < idx){
        i++;
        p = NEXT(p);
    }
    return INFO(p);
}

void setElmt(List *l, int idx, ElType val)
/* I.S. l terdefinisi, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Mengubah elemen l pada indeks ke-idx menjadi val */
{
    int i = 0;
    Address p;
    p = FIRST(*l);
    while (i < idx){
        i++;
        p = NEXT(p);
    }
    INFO(p)=val;
}

int indexOf(List l, ElType val)
/* I.S. l, val terdefinisi */
/* F.S. Mencari apakah ada elemen list l yang bernilai val */
/* Jika ada, mengembalikan indeks elemen pertama l yang bernilai val */
/* Mengembalikan IDX_UNDEF jika tidak ditemukan */
{
    int i;
    i=0;
    Address p;
    p = FIRST(l);
    while (p!=NULL){
        if (INFO(p)==val){
            return i;
        }
        i++;
        p=NEXT(p);
    }
    return IDX_UNDEF;
}

/****************** PRIMITIF BERDASARKAN NILAI ******************/
/*** PENAMBAHAN ELEMEN ***/
void insertFirst(List *l, ElType val)
/* I.S. l mungkin kosong */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menambahkan elemen pertama dengan nilai val jika alokasi berhasil. */
/* Jika alokasi gagal: I.S.= F.S. */
{
    Address p;
    p=newNode(val);
    if (p!=NULL){ //alokasi berhasil
        NEXT(p)=FIRST(*l);
        FIRST(*l)=p;
    }
}

void insertLast(List *l, ElType val)
/* I.S. l mungkin kosong */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menambahkan elemen list di akhir: elemen terakhir yang baru */
/* bernilai val jika alokasi berhasil. Jika alokasi gagal: I.S.= F.S. */
{
    Address p,last;
    if (isEmpty(*l)){
        insertFirst(l,val);
    }
    else{
        p=newNode(val);
        if (p!=NULL){ //alokasi berhasil
            last=FIRST(*l);
            while (NEXT(last)!=NULL){
                last=NEXT(last);
            }
            NEXT(last)=p;
        }
    }
}

void insertAt(List *l, ElType val, int idx)
/* I.S. l tidak mungkin kosong, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. Melakukan alokasi sebuah elemen dan */
/* menyisipkan elemen dalam list pada indeks ke-idx (bukan menimpa elemen di i) */
/* yang bernilai val jika alokasi berhasil. Jika alokasi gagal: I.S.= F.S. */
{
    Address p,loc;
    int i=0;
    if (idx==0){
        insertFirst(l,val);
    }
    else{
        p=newNode(val);
        if (p!=NULL){
            loc = FIRST(*l);
            while (i<idx-1){
                i++;
                loc = NEXT(loc);
            }
            NEXT(p)=NEXT(loc);
            NEXT(loc)=p; 
        }
    }
}

/*** PENGHAPUSAN ELEMEN ***/
void deleteFirst(List *l, ElType *val)
/* I.S. List l tidak kosong  */
/* F.S. Elemen pertama list dihapus: nilai info disimpan pada x */
/*      dan alamat elemen pertama di-dealokasi */
{
    Address p;
    p=FIRST(*l);
    *val=INFO(p);
    FIRST(*l)=NEXT(p);
    free(p);
}
void deleteLast(List *l, ElType *val)
/* I.S. list tidak kosong */
/* F.S. Elemen terakhir list dihapus: nilai info disimpan pada x */
/*      dan alamat elemen terakhir di-dealokasi */
{
    Address p, loc;
    p = FIRST(*l);
    loc = NULL;
    while (NEXT(p) != NULL){
        loc = p;
        p = NEXT(p);
    }
    if (loc == NULL){
        FIRST(*l) = NULL;
    }
    else{
        NEXT(loc) = NULL;
    }
    *val = INFO(p);
    free(p);
}

void deleteAt(List *l, int idx, ElType *val)
/* I.S. list tidak kosong, idx indeks yang valid dalam l, yaitu 0..length(l) */
/* F.S. val diset dengan elemen l pada indeks ke-idx. */
/*      Elemen l pada indeks ke-idx dihapus dari l */
{
    int i = 0;
    Address p, loc;
    if (idx == 0){
        deleteFirst(l, val);
    }
    else{
        loc = FIRST(*l);
        while (i < idx-1){
            i ++;
            loc = NEXT(loc);
        }
        p = NEXT(loc);
        *val = INFO(p);
        NEXT(loc) = NEXT(p);
        free(p);
    }
}

/****************** PROSES SEMUA ELEMEN LIST ******************/
void displayList(List l)
/* I.S. List mungkin kosong */
/* F.S. Jika list tidak kosong, iai list dicetak ke kanan: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 1, 20, 30 akan dicetak: [1,20,30] */
/* Jika list kosong : menulis [] */
/* Tidak ada tambahan karakter apa pun di awal, akhir, atau di tengah */
{
    if(isEmpty(l)){
        printf("[]");
    }
    else{
        printf("[");
        Address p = FIRST(l);
        while (p != NULL){
            printf("%d", INFO(p));
            p = NEXT(p);
            if (p != NULL){
                printf(",");
            }
        }
        printf("]");
    }
}

int length(List l)
/* Mengirimkan banyaknya elemen list; mengirimkan 0 jika list kosong */
{
    int count = 0;
    Address p = FIRST(l);
    while (p != NULL){
        count++;
        p = NEXT(p);
    }
    return count;
}

/****************** PROSES TERHADAP LIST ******************/
List concat(List l1, List l2)
/* I.S. l1 dan l2 sembarang */
/* F.S. l1 dan l2 kosong, l3 adalah hasil konkatenasi l1 & l2 */
/* Konkatenasi dua buah list : l1 dan l2    */
/* menghasilkan l3 yang baru (dengan elemen list l1 dan l2 secara beurutan). */
/* Tidak ada alokasi/dealokasi pada prosedur ini */
{
    Address p;
    List lnew;
    CreateList(&lnew);
    p = FIRST(l1);
    // p = l1;
    while (p != NULL){
        insertLast(&lnew, INFO(p));
        p = NEXT(p);
    }
    p = FIRST(l2) ;
    while (p != NULL){
        insertLast(&lnew, INFO(p));
        p = NEXT(p);
    }
    return lnew;
}
/****************** PENCARIAN SEBUAH ELEMEN LIST ******************/
boolean fSearch(List L, Address P)
/* Mencari apakah ada elemen list yang beralamat P */
/* Mengirimkan true jika ada, false jika tidak ada */
{
    Address p;
    boolean found;
    p=FIRST(L);
    while (p!=P &&p!=NULL){
        found=false;
        p=NEXT(p);
    }
    if (p==P){
        found=true;
    }
    return found;
}
Address searchPrec(List L, ElType X)
/* Mengirimkan address elemen sebelum elemen yang nilainya=X */
/* Mencari apakah ada elemen list dengan Info(P)=X */
/* Jika ada, mengirimkan address Prec, dengan Next(Prec)=P dan Info(P)=X. */
/* Jika tidak ada, mengirimkan Nil */
/* Jika P adalah elemen pertama, maka Prec=Nil */
/* Search dengan spesifikasi seperti ini menghindari */
/* traversal ulang jika setelah Search akan dilakukan operasi lain */
{
    Address Prec;
    Address p;
    p=FIRST(L);
    if (INFO(p)==X){
        return NULL;
    }
    boolean found;
    while (p!=NULL && found!=true){
        Prec=p;
        p=NEXT(p);
        if (INFO(p)==X){
            found=true;
        }
    }
    if (found==true){
        return Prec;
    }
    else{
        return NULL;
    }
}

/*** Prekondisi untuk Max/Min/Rata-rata : List tidak kosong ***/
ElType maxValue(List l)
/* Mengirimkan nilai info(P) yang maksimum */
{
    Address p;
    ElType max;
    p=FIRST(l);
    max=INFO(p);
    while (p!=NULL){
        if (INFO(p)>max){
            max=INFO(p);
        }
        p=NEXT(p);
    }
    return max;
}
Address adrMax(List l)
/* Mengirimkan address P, dengan info(P) yang bernilai maksimum */
{
    Address p,adr;
    ElType max;
    p=FIRST(l);
    max=INFO(p);
    while (p!=NULL){
        if (INFO(p)>max){
            max=INFO(p);
            adr=p;
        }
        p=NEXT(p);
    }
    return adr;
}
ElType minValue(List l)
/* Mengirimkan nilai info(P) yang minimum */
{
    Address p;
    ElType min;
    p=FIRST(l);
    min=INFO(p);
    while (p!=NULL){
        if (INFO(p)<min){
            min=INFO(p);
        }
        p=NEXT(p);
    }
    return min;
}
Address adrMin(List l)
/* Mengirimkan address P, dengan info(P) yang bernilai minimum */
{
    Address p,adr;
    ElType min;
    p=FIRST(l);
    min=INFO(p);
    while (p!=NULL){
        if (INFO(p)<min){
            min=INFO(p);
            adr=p;
        }
        p=NEXT(p);
    }
    return adr;
}
float average(List L)
/* Mengirimkan nilai rata-rata info(P) */
{
    Address p;
    ElType sum;
    int count;
    p=FIRST(L);
    sum=0;
    count=0;
    while (p!=NULL){
        sum+=INFO(p);
        p=NEXT(p);
        count+=1;
    }
    return sum/count;
}

/***************** FUNGSI dan PROSEDUR TAMBAHAN **************/
void deleteAll(List *l)
/* Delete semua elemen list dan alamat elemen di-dealokasi */
{
    Address p;
    ElType *val;
    p=FIRST(*l);
    while(p!=NULL){
        deleteFirst(&l,&val);
    }
}

void copyList(List *l1, List *l2)
/* I.S. L1 sembarang. F.S. L2=L1 */
/* L1 dan L2 "menunjuk" kepada list yang sama.*/
/* Tidak ada alokasi/dealokasi elemen */
{
    *l2=*l1;
}

void inverseList(List *l);
/* I.S. sembarang. */
/* F.S. elemen list dibalik : */
/* Elemen terakhir menjadi elemen pertama, dan seterusnya. */
/* Membalik elemen list, tanpa melakukan alokasi/dealokasi. */
