#include <stdio.h>
#include "list_circular.h"
#include "boolean.h"

int main(){
    int n,i,x,L[i];
    List l;
    CreateList(&l);
    scanf("%d\n", &n);
    /*for (i=1;i<n+3;i++){
        L[i]=i;
        printf("%d\n", L[i]);
    }*/
    for (i=1;i<n;i++){
        scanf("%d", &x);
        insertLast(&l,x);
    }
    /*Address p=FIRST(l);//53612
    i=(1+INFO(p))%n;
    printf("%d\n", i);
    L[i]=0;
    printf("%d\n", L[i]);
    p=NEXT(p);
    while (p!=FIRST(l)){
        i=(i+INFO(p))%n;
        printf("%d\n", i);
        L[i]=0;
        printf("%d\n", L[i]);
        p=NEXT(p);
    }
    for(i=1;i<n+3;i++){
        printf("%d\n", L[i]);
        if (L[i]!=0){
            printf("%d\n", i);
            return 0;
        }
    }*/
   printf("%d\n", n);
   return 0;
}