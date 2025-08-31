#include <stdio.h>
#include "list_circular.h"
#include "boolean.h"

int main(){
    int n,i,x,L[i],j;
    List l;
    CreateList(&l);
    scanf("%d\n", &n);
    for (i=0;i<n;i++){
        scanf("%d", &x);
        insertLast(&l,x);
    }
    Address pre=FIRST(l);//53612
    int max=INFO(pre);
    pre=NEXT(pre);
    while (pre!=FIRST(l)){
        if (INFO(pre)>max){
            max = INFO(pre);
        }
        pre=NEXT(pre);
    }
    
    displayList(l);
    return 0;
}