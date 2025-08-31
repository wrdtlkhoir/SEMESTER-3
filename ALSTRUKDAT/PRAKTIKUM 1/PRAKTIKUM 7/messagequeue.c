#include "boolean.h"
#include "queue.h"
#include <stdio.h>

int main(){
    Queue q;
    CreateQueue (&q);
    int N,C,X,i,val,front;
    scanf("%d", &N);
    for (i=0;i<N;i++){
        scanf("%d", &C);
        if (C==1){
            scanf("%d", &X);
            if (isFull(q)){
                printf("Queue Penuh\n");
            }
            else{
                enqueue(&q,X);
                printf("Enqueue %d Berhasil\n", X);
            }
        }
        else if(C==2){
            if (isEmpty(q)){
                printf("Queue Kosong\n");
            }
            else {
                dequeue(&q,&val);
                printf("Dequeue %d Berhasil\n", val);
            }
        }
        else if(C==3){
            if (isEmpty(q)){
                printf("Queue Kosong\n");
            }
            else {
                printf("Elemen Awal Queue adalah %d\n", HEAD(q));
            }
        }
        else if (C==4){
            printf("Ukuran Queue saat ini adalah %d\n", length(q));
        }
    }
    displayQueue(q);
    return 0;
}