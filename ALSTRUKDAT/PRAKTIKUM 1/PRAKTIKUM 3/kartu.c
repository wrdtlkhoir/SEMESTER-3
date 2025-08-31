#include "listdin.h"
#include <stdio.h>
#include "boolean.h"
#include "listdin.c"
#include <math.h>

int main(){
    int N,M;
    IdxType i,i1,i2,i3;
    ListDin l1,l2,l3;
    CreateListDin(&l1,100000);
    readList(&l1);
    CreateListDin(&l2,100000);
    readList(&l2);
    CreateListDin(&l3,200000);
    i1=0;
    i2=0;
    i3=0;
    while (i1<listLength(l1)||i1<listLength(l1)){
        if (ELMT(l1,i1)>=ELMT(l2,i2)){
            insertLast(&l3,ELMT(l1,i1));
            i1++;
        }
        else if (ELMT(l1,i1)<ELMT(l2,i2)){
            insertLast(&l3,ELMT(l2,i2));
            i2++;
        }
    }
    if (i1==listLength(l1)){
        for (i=i2;i<listLength(l2);i++){
            insertLast(&l3,ELMT(l2,i2));
        }
    }
    else if (i2==listLength(l2)){
        for (i=i1;i<listLength(l1);i++){
            insertLast(&l3,ELMT(l1,i1));
        }
    }
    printList(l3);
    return 0;
}