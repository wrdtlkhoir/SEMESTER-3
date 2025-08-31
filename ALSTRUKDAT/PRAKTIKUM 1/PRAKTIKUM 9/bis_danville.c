#include <stdio.h>
#include "list_circular.h"
#include "boolean.h"

int main(){
    int n,i,x,L[i],j;
    List l;
    CreateList(&l);
    boolean a,b;
    scanf("%d\n", &n);
    for (i=0;i<n;i++){
        scanf("%d", &x);
        insertLast(&l,x);
    }
    Address pre=FIRST(l);//1 3 2
    Address p=NEXT(pre);
    ElType temp;
    if (INFO(pre)<INFO(p)){
        a=true;
        b=false;
    }
    else if (INFO(pre)>INFO(p)){
        a=false;
        b=true;
    }
    while (p!=FIRST(l)){
        if (INFO(pre)>INFO(p)){
            a=false;
        }
        else if (INFO(pre)<INFO(p)){
            b=false;
        }
        pre=NEXT(pre);
        p=NEXT(p);
    }
    if(a==false && b==false){
        printf("NO\n");
    }
    else{
        printf("YES\n");
    }
    return 0;
}