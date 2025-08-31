#include "boolean.h"
#include <stdio.h>
#include "list_circular.h"
#include "list_circular.c"

int main(){//meligkarnya berlawanan arah jarum jam
    int N,i,X,x1,x2,a,b;
    List l;
    CreateList(&l);
    scanf("%d", &N);
    //selisihnya a
    for (i=0;i<N;i++){
        scanf("%d", &X);
        insertLast(&l,X);
    }
    Address P=FIRST(l);
    b=INFO(P);
    x1=INFO(NEXT(P));
    a=x1-b;
    P=FIRST(l);
    x1=INFO(P);
    P=NEXT(P);
    while (P!=FIRST(l)){
        x2=INFO(P);
        if (a!=(x2-x1)){
            printf("0 0\n");
            return 0;
        }
        x1=x2;
        P=NEXT(P);
    }
    printf("%d %d\n", a, b);
    return 0;
}