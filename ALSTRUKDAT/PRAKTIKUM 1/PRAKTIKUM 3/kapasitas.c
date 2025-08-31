#include "listdin.h"
#include <stdio.h>
#include "boolean.h"
#include "listdin.c"
#include <math.h>

int main(){
    int n;
    IdxType i;
    int tipe;
    ListDin l;
    CreateListDin(&l,0);
    scanf("%d", &n);
    for (i=0;i<n;i++){
        scanf("%d", &tipe);
        if (tipe==1){
            int x;
            int new_capacity;
            scanf("%d", &x);
            
            if (CAPACITY(l)==0){
                expandList(&l,1);
            }
            else if(isFull(l)){
                expandList(&l,CAPACITY(l));
            }
            insertLast(&l,x);
        }
        else if (tipe==2){
            ElType temp;
            deleteLast(&l,&temp);
            if (listLength(l)<=round(CAPACITY(l)/2)){
                shrinkList(&l,CAPACITY(l)/2);
            }
        }
        else if(tipe==3) {
            printf("%d ", CAPACITY(l));
            printList(l);
            printf("\n");
        }
    }
    return 0;
}