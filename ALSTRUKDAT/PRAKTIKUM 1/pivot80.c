#include "listdin.h"
#include "listdin.c"
#include <stdio.h>
#include "boolean.h"

/*5
2 1 3 4 5*/
int main(){
    ListDin (l);
    IdxType i,idx,j;
    int count;
    boolean kiri,kanan;
    CreateListDin(&l,100000);
    readList(&l);
    count=0;
    for (i=0;i<listLength(l);i++){
        kiri=true;
        idx=i;
        for (j=0;j<idx;j++){
            if (ELMT(l,j)>ELMT(l,idx)){
                kiri=false;
                break;
            }
        }
        kanan=true;
        for (j=idx+1;j<listLength(l);j++){
            if (ELMT(l,j)<=ELMT(l,idx)){
                kanan=false;
                break;
            }
        }
        if (kanan==true && kiri==true){
            count+=1;
        }
    }
    printf("%d\n", count);
    return 0;
}
