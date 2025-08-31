#include "boolean.h"
#include "queue.h"
#include "queue.c"
#include <stdio.h>

int main(){
    Queue q;
    CreateQueue (&q);
    int N,Ni,i,count,Ri;
    scanf("%d", &N);
    for (i=0;i<N;i++){
        scanf("%d", &Ni);
        count=0;
        while (Ni>0){
            int j=Ni-1;
            while(j>1&&Ni%j!=0){
                j--;
            }
            count+=1;
            if (j>1){
                Ni=j;
            }
            else{
                Ni--;
            }
        }
        enqueue(&q,count);
    }
    Ri=1;
    for (i=IDX_HEAD(q); i!=IDX_TAIL(q);i=(i+1)%CAPACITY){
        Ri*=q.buffer[i];
    }
    Ri*=TAIL(q);
    printf("%d\n", Ri);
    return 0;
}