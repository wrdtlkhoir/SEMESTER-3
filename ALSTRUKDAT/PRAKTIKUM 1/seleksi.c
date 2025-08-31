#include "listdin.h"
#include <stdio.h>
#include "boolean.h"
#include "listdin.c"
#include <math.h>

void deleteAt(ListDin *L, int idx){
    IdxType i;
    for (i=idx;i<listLength(*L)-1;i++){
        ELMT(*L,i)=ELMT(*L,i+1);
    }
    NEFF(*L)=-1;
}
int main(){
    ListDin l;
    int C,tipe,n;
    IdxType i;
    scanf("%d", &C);
    CreateListDin (&l,C);
    scanf("%d", &n);
    for (i=0;i<n;i++){
        scanf("%d", &tipe);
        if (tipe==1){
            int x;
            scanf("%d", &x);
            for (i=getLastIdx(l);i>=0;i--){
                if (x>ELMT(l,i)){
                    ElType temp;
                    deleteLast(&l,&temp);
                }
            }
            insertLast(&l,x);
        }
        else if(tipe==2) {
            printf("%d\n", NEFF(l));
            printList(l);
            printf("\n");
        }
    }
    return 0;
}