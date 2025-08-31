#include <stdio.h>
#include "liststatik.h"
#include "liststatik.c"
#include "boolean.h"
int main(){
    ListStatik(l);
    ListStatik(new);
    IdxType(i);
    IdxType(j);
    int found;
    CreateListStatik(&l);
    CreateListStatik(&new);
    readList(&l);
    /*Penghapusan Elemen dalam Loop: Ketika menggunakan deleteAt, penghapusan elemen mengubah panjang list. 
    Oleh karena itu, setelah penghapusan, kita perlu memastikan indeks tidak melewatkan elemen yang tersisa.*/
    for (i=0;i<listLength(l);i++){
        for (j=0;j<=i;j++){
            if (ELMT(l,i)==ELMT(l,j)){
                ELMT(new,j)+=1;
                break;
            }
        }
    }
    while (i < listLength(new)+1) {
        if (ELMT(new, i) !=1) {  // Jika frekuensi lebih dari 1, hapus elemen duplikat
            deleteAt(&l, &ELMT(l,i),i); 
        } else {
            i++; // Lanjut ke elemen berikutnya jika tidak ada duplikat
        }
    }
    printList(l);
    printf("\n");
    for (i=0;i<listLength(l);i++){
        printf("%d %d\n", ELMT(l,i), ELMT(new,i));
    }
    return 0;
}
