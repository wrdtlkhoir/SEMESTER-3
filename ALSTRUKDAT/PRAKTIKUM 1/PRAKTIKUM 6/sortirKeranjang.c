#include "boolean.h"
#include "stack.h"
#include "stack.c"
#include <stdio.h>

void SortirKeranjang (Stack *S1, Stack *S2){
    CreateEmpty(S2);
    while (!IsEmpty(*S1)){
        infotype tmp;
        Pop(S1,&tmp);

        while (!isEmpty(*S2)&&InfoTop(*S2)>tmp){
            infotype larger;
            Pop(S2,&larger);
            Push(S1,larger);
        }
        Push(S2,tmp);
    }
}