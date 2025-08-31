#include "list_circular.h"
#include <stdio.h>

int main(){
    List l;
    CreateList(&l);
    // insertFirst(&l, 2);
    // insertFirst(&l, 3);
    // int a;
    // deleteFirst(&l, &a);
    int n, val;
    // printf("max = %d\n", max);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        // scanf("%d", &val);
        insertLast(&l, i);
    }
    int geser, carry = 0;
    while(n > 0){
        scanf("%d", &geser);
        if(geser < 0) carry = 0;
        geser = (geser + carry) % n;
        geser = (geser + n) % n;
        // printf("geser = %d\n", geser);
        while(geser--){
            FIRST(l) = NEXT(FIRST(l));
        }
        // displayList(l);
        // printf("\n");
        if(n <= 2){
            // printf("ahaha\n");
            FIRST(l) = NEXT(FIRST(l));
            break;
        }
        deleteFirst(&l, &val);
        // printf("deleted = %d\n", val);
        // displayList(l);
        // printf("\n");
        carry = -1;
        n--;
    }
    printf("%d\n", INFO(FIRST(l)));
}