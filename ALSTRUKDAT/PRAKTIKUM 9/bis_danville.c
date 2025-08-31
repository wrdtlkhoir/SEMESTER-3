#include <stdio.h>
#include "list_circular.h"

boolean cw (List l){
    Address p = FIRST(l);
    Address q;
    boolean real = true;

    while (NEXT(p) != FIRST(l)){
        q = NEXT (p);
        if (INFO (q) > INFO(p)){
            real = true;
        }
        else {
            real = false;
            break;
        }
        p = q;
    }
    return real;
}

boolean ccw (List l){
    Address p = FIRST(l);
    Address q;
    boolean real = true;

    while (NEXT(p) != FIRST(l)){
        q = NEXT (p);
        if (INFO (q) < INFO(p)){
            real = true;
        }
        else {
            real = false;
            break;
        }
        p = q;
    }
    return real;
}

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

ElType min (List l){
    Address p = FIRST(l);
    Address q;
    ElType val = INFO(p);

    while (NEXT(p) != FIRST(l)){
        q = NEXT(p);
        if (INFO (q) < val){
            val = INFO(q);
        }
        p = q;
    }
    return val;
}


int main(){
    int n, i;
    List l;
    CreateList (&l);
    ElType val;
    Address p;

    scanf("%d", &n);
    for (i=0; i<n; i++){
        scanf("%d", &val);
        insertLast(&l, val);
    }

    p = FIRST(l);
    while (INFO(p) != min(l)){
        FIRST(l) = NEXT(p);
        p = NEXT(p);
    }

    if (cw(l)){
        printf("YES\n");
    }
    else {
        while (INFO(p) != max(l)){
        FIRST(l) = NEXT(p);
        p = NEXT(p);
        }
        if (ccw(l)){
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}