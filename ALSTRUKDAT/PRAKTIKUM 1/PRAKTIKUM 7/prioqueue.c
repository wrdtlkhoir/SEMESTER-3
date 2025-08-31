/* File : prioqueue.h */
/* Definisi ADT Priority Queue terurut mengecil berdasarkan nilai elemen */

#include "boolean.h"
#include "prioqueue.h"
#include <stdio.h>

/* *** Kreator *** */
void CreatePrioQueue(PrioQueue *pq)
/* I.S. sembarang */
/* F.S. Sebuah pq kosong terbentuk dengan kondisi sbb: */
/* - Index head bernilai IDX_UNDEF */
/* - Index tail bernilai IDX_UNDEF */
/* Proses : Melakukan alokasi, membuat sebuah pq kosong */
{
    IDX_HEAD(*pq)=IDX_UNDEF;
    IDX_TAIL(*pq)=IDX_UNDEF;
}

/* ********* Prototype ********* */
boolean isEmpty(PrioQueue pq)
/* Mengirim true jika pq kosong: lihat definisi di atas */
{
    return (IDX_HEAD(pq)==IDX_UNDEF&&IDX_TAIL(pq)==IDX_UNDEF);
}
boolean isFull(PrioQueue pq)
/* Mengirim true jika tabel penampung elemen pq sudah penuh */
/* yaitu IDX_TAIL akan selalu di belakang IDX_HEAD dalam buffer melingkar*/
{
    return ((IDX_TAIL(pq)+1)%CAPACITY==IDX_HEAD(pq));
}

int length(PrioQueue pq)
/* Mengirimkan banyaknya elemen prioqueue. Mengirimkan 0 jika pq kosong. */
{
    if (isEmpty(pq)){
        return 0;
    }
    else if (IDX_HEAD(pq)>=IDX_TAIL(pq)){
        return (CAPACITY-IDX_HEAD(pq)+IDX_TAIL(pq)+1);
    }
    else if (IDX_HEAD(pq)<IDX_TAIL(pq)){
        return (IDX_TAIL(pq)-IDX_HEAD(pq)+1);
    }
}

/* *** Primitif Add/Delete *** */
void enqueue(PrioQueue *pq, ElType val)
/* Proses: Menambahkan val pada pq dengan aturan FIFO */
/* I.S. pq mungkin kosong, tabel penampung elemen pq TIDAK penuh */
/* F.S. val disisipkan pada posisi yang sesuai, IDX_TAIL "mundur" dalam buffer melingkar.,
        pq terurut mengecil */
{
    int i, j;
    if (isEmpty(*pq)) {
        // Queue kosong, masukkan elemen pertama
        IDX_HEAD(*pq) = 0;
        IDX_TAIL(*pq) = 0;
        (*pq).buffer[0] = val;
    } else {
        // Tambahkan elemen ke akhir buffer
        IDX_TAIL(*pq) = (IDX_TAIL(*pq) + 1) % CAPACITY;
        (*pq).buffer[IDX_TAIL(*pq)] = val;

        // Urutkan elemen dengan cara menggeser ke posisi yang sesuai
        i = IDX_TAIL(*pq);
        while (i != IDX_HEAD(*pq)) {
            j = (i - 1 + CAPACITY) % CAPACITY; // Indeks elemen sebelumnya
            if ((*pq).buffer[j] < (*pq).buffer[i]) {
                // Tukar elemen jika tidak sesuai urutan
                ElType temp = (*pq).buffer[j];
                (*pq).buffer[j] = (*pq).buffer[i];
                (*pq).buffer[i] = temp;

                i = j; // Lanjutkan ke elemen sebelumnya
            } else {
                break; // Urutan sudah benar
            }
        }
    }
}

void dequeue(PrioQueue *pq, ElType *val)
/* Proses: Menghapus val pada pq dengan aturan FIFO */
/* I.S. pq tidak mungkin kosong */
/* F.S. val = nilai elemen HEAD pd I.S., IDX_HEAD "mundur"; pq mungkin kosong */
{
    *val = HEAD(*pq); // Simpan elemen di HEAD ke variabel output

    if (length(*pq) == 1) {
        // Jika hanya ada satu elemen, kosongkan queue
        IDX_HEAD(*pq) = IDX_UNDEF;
        IDX_TAIL(*pq) = IDX_UNDEF;
    } else {
        // Geser HEAD ke elemen berikutnya
        IDX_HEAD(*pq) = (IDX_HEAD(*pq) + 1) % CAPACITY;
    }
}


/* *** Display Queue *** */
void displayPrioQueue(PrioQueue pq)
/* Proses : Menuliskan isi PrioQueue dengan traversal, PrioQueue ditulis di antara kurung 
   siku; antara dua elemen dipisahkan dengan separator "koma", tanpa tambahan 
   karakter di depan, di tengah, atau di belakang, termasuk spasi dan enter */
/* I.S. pq boleh kosong */
/* F.S. Jika pq tidak kosong: [e1,e2,...,en] */
/* Contoh : jika ada tiga elemen bernilai 30, 20, 1 akan dicetak: [30,20,1] */
/* Jika Queue kosong : menulis [] */
{
    int i;
    if (isEmpty(pq)){
        printf("[]\n");
    }
    else{
        printf("[");
        for (i=IDX_HEAD(pq); i!=IDX_TAIL(pq);i=(i+1)%CAPACITY){
            printf("%d,", pq.buffer[i]);
        }
        printf("%d]\n", pq.buffer[IDX_TAIL(pq)]);
    }
}
