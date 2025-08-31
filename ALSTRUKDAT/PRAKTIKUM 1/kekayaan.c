#include <stdio.h>
#include "liststatik.h"
#include "boolean.h"

int main(){
    ListStatik(l);
    IdxType(i);
    IdxType(j);
    readList(&l);
    i=getLastIdx(l);
    while (i<listLength(l)){
        if (ELMT(l,i)+1>9 && i==0){
            ELMT(l,i)=(ELMT(l,i)+1)%10;
            insertFirst(&l,(ELMT(l,i)+1)/10);
        } 
        else if (ELMT(l,i)+1>9){
            ELMT(l,i)=(ELMT(l,i)+1)%10;
            i--;
        }
        else {
            ELMT(l,i)+=1;
            break;
        }
    }
    for (i=0;i<listLength(l);i++){
        printf("%d", ELMT(l,i));
        if (i!=getLastIdx(l)){
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
