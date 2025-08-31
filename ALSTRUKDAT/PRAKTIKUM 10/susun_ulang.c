#include <stdio.h>
#include <stdlib.h>
#include "listrec.h"

int main(){
    List l = NULL,l1=NULL,l2=NULL;
    int N, i,X,j,k;
    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        scanf("%d", &X);
        l = konsb(l, X);
    }
    int len = length(l);
    int middle;
    if(len % 2 == 0){
        middle = len / 2;
    } 
    else {
        middle = ((len+1) / 2);
    }
    for(j=0;j<middle;j++){
        l1 = konsb(l1, head(l));
        l = tail(l);
    }
    for(k=0;k<N-middle;k++){
        l2 = konso(l2,head(l));
        l=tail(l);
    }
    l=NULL;
    for (k = 0; k < N; k++) {
        if (!isEmpty(l1)) {
            l = konsb(l, head(l1));
            l1 = tail(l1);
        }
        if (!isEmpty(l2)) {
            l = konsb(l, head(l2));
            l2 = tail(l2);
        }
    }
    displayList(l);
    return 0;
}