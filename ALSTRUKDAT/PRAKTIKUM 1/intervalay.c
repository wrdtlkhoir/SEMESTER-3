#include "listdin.h"
#include <stdio.h>
#include "boolean.h"

/*10
<1 2> <3 5> <6 7> <8 10> <12 16>
<4 8> */
int main(){
    ListDin(l);
    ListDin (new);
    IdxType i,inew;
    int x, y, start, end;
    CreateListDin(&l,10000);
    CreateListDin(&new,10000);
    readList(&l);
    scanf("%d %d", &x, &y);
    i=0;
    if (isEmpty(l)){
        insertLast(&new,x);
        insertLast(&new,y);
    }
    else {
        while(i<listLength(l)){
            start= ELMT(l,i);
            end= ELMT(l,i+1);
            if (y<start){
                insertLast(&new,x);
                insertLast(&new,y);
                x=start;
                y=end;
            }
            else if (x<=end&&y>=start){
                x=(x<start)?x:start;
                y=(y>end)?y:end;
            }
            else {
                insertLast(&new,start);
                insertLast(&new,end);
            }
            i+=2;
        }
    }

    if (x>ELMT(new,listLength(new)-1)){
        insertLast(&new,x);
        insertLast(&new,y);
    }
    for (i=0;i<listLength(new);i++){
        printf("%d", ELMT(new,i));
        if (i<listLength(new)-1){
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}