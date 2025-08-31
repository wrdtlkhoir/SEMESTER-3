#include "boolean.h"
#include "liststatik.c"
#include "liststatik.h"
#include <stdio.h>
#include <math.h>

int main(){
    ListStatik(l);
    ListStatik(l1);
    int X;
    IdxType i;
    float sum;
    boolean asc=true;
    readList(&l);
    scanf("%d", &X);
    sortList(&l,asc);
    printList(l);
    printf("\n");
    for (i=0;i<listLength(l);i++){
        sum+=ELMT(l,i);
    }
    printf("Average: %.2f\n", (sum/listLength(l)));
    if (indexOf(l,X)==IDX_UNDEF){
        printf("%d tidak ada\n", X);
    }
    else {
        printf("%d\n", indexOf(l,X));
        ElType max,min, median;
        extremeValues(l,&max,&min);
        if (X==max){
            printf("%d maksimum\n", X);
        }
        if (X==min){
            printf("%d minimum\n", X);
        }
        if (listLength(l)%2==0){
            median=(listLength(l)/2)-1;
            if (ELMT(l, median)==X){
                printf("%d median\n", X);
            }
        }
        else{
            median=listLength(l)/2;
            if (ELMT(l, median)==X){
                printf("%d median\n", X);
            } 
        }
    }

}