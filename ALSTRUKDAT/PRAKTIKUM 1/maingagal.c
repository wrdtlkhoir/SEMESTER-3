#include <stdio.h>
#include "liststatik.h"
#include "liststatik.c"
#include <math.h>
#include "boolean.h"

int main(){
    ListStatik l,frekuensi;
    IdxType i, i_maks2,i_maks1;
    ElType max1,min,max2;
    CreateListStatik (&l);
    CreateListStatik (&frekuensi);
    readList(&l);
    for (i=0;i<listLength(l);i++){
        ELMT(frekuensi, ELMT(l,i))++;
    }
    extremeValues(frekuensi, &max1,&min);
    printf("%d\n", max1);
    printf("%d\n", i_maks1);
    for (i=0;i<listLength(frekuensi);i++){
        if (ELMT(frekuensi,i)==max1){
            i_maks1=i;
            ELMT(frekuensi,i)=-10000;
        };
    }
    extremeValues(frekuensi, &max2,&min);
    printf("%d\n", max2);
    i_maks2=-1;
    for (i=0;i<listLength(frekuensi);i++){
        if (ELMT(frekuensi,i)==max2){
            i_maks2=i;
            break;
        }
    }
    // Tampilkan hasil
    if (i_maks2 == -1) {
        printf("Tidak ada elemen kedua yang paling sering muncul\n");
    } else {
        printf("%d\n", i_maks2);
    }
    return 0;
}
