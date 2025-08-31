#include "boolean.h"
#include "queue.h"
#include "queue.c"
#include <stdio.h>

int main(){
    Queue q;
    CreateQueue (&q);
    int C,X,sum,count, val;
    scanf("%d", &C);
    count=0;
    sum=0;
    while (C!=0){
        if (C==1){
            scanf("%d", &X);
            if (isFull(q)){
                printf("Queue penuh\n");
            }
            else{
                enqueue(&q,X);
            }
        }
        else if (C==2){
            if (isEmpty(q)){
                printf("Queue kosong\n");
            }
            else{
                dequeue (&q,&val);
                count+=1;
                sum+=val;
            }
        }
        scanf("%d", &C);
    }
    if (C==0){
        printf("%d\n", count);
        if (count!=0){
            printf("%.2f", (float) sum/count);
        }
        else{
            printf("Tidak bisa dihitung");
        }
    } 
    return 0;
}