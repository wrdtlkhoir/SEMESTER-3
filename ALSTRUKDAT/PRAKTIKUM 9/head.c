#include <stdio.h>
#include "list_circular.h"

ElType max (List l){
    Address p = FIRST(l);
    Address q;
    ElType val = INFO(p);

    while (NEXT(p) != FIRST(l)){
        q = NEXT(p);
        if (INFO (q) > val){
            val = INFO(q);
        }
        p = q;
    }
    return val;
}

int main (){
    List l;
    CreateList(&l);
    int i, n;
    ElType val;
    Address p, q;

    scanf("%d", &n);
    for (i = 0; i < n; i++){
        scanf("%d", &val);
        insertLast(&l, val);
    }

    p = FIRST(l);
    while (INFO(p) != max(l)){
        FIRST(l) = NEXT(p);
        p = NEXT(p);
    }

    displayList (l);
    return 0;
}