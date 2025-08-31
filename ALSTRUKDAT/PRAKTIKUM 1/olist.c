#include <stdio.h>
#include "liststatik.h"
#include "boolean.h"

int main(){
    ListStatik l1, new;
    int i, j, k, a, count;
    readList (&l1);
    CreateListStatik (&new);
    for (i = 0; i <= listLength (l1)-1;i++){
        a = 0;
        for (j=0; j<=listLength (new)-1; j++){
        if (ELMT(l1, i) == ELMT (new, j)){
            a += 1;
        }
        }
        if (a == 0){
            insertLast(&new, ELMT(l1, i));
        } 
    }
    printList (new);
    printf("\n");


    for (i = 0; i <= listLength (new)-1; i ++){
        count = 0;
        for (j=0;j<=listLength(l1)-1; j++){
            if (ELMT(new,i) == ELMT (l1,j)){
                count += 1;
            }
        }
        printf("%d %d\n", ELMT(new,i), count);
    }
}