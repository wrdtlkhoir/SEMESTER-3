#include "listlinier.h"
#include <stdio.h>
#include "boolean.h"
#include <stdlib.h>

int main(){
    int N,Q;
    scanf("%d", &N);
    scanf("%d", &Q);
    List L;
    CreateList (&L);

    if (Q==0){
        printf("hit ratio: %.2f\n", 0);
    }
    else{
        int i,x;
        for (i=0;i<Q;i++){
            scanf("%d", &x);
            if (isEmpty(L)){
                insertFirst(&L,x);
            }
            else if (indexOf(L,x)!=IDX_UNDEF){
                
            }
        }
    }
    return 0;
}