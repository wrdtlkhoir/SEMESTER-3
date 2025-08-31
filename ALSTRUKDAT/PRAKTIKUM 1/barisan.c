#include "listdin.h"
#include <stdio.h>
#include "boolean.h"
/*[4,5,1]*/
/*[4,5,1]*/
int main(){
    ListDin (l);
    IdxType i,j;
    ElType temp;
    int count;
    CreateListDin(&l,1000);
    readList(&l);
    count=0;
    for (i=0;i<listLength(l)-1;i++){
        for (j=0;j<listLength(l)-1-i;j++){
            if (ELMT(l,j)>ELMT(l,j+1)){
                temp=ELMT(l,j);
                ELMT(l,j)= ELMT(l,j+1);
                ELMT(l,j+1)=temp;
                count+=1;
            }
        }
    }
    printf("%d\n",count);
    return 0;
}