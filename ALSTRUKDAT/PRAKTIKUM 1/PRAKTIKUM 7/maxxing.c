#include <stdio.h>
#include "prioqueue.h"

int main() {
    int n,a,b,i; 
    PrioQueue q1;
    CreatePrioQueue (&q1);
    PrioQueue q2;
    CreatePrioQueue (&q2);
    scanf("%d", &n);
    // Tambahkan inisialisasi yang dibutuhkan
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &a);
        enqueue(&q1,a);
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &b);
        enqueue(&q2,b);
    }

    long long ans = 0;
    for (i=IDX_HEAD(q1); i!=IDX_TAIL(q1);i=(i+1)%CAPACITY){
        ans+=(long long) q1.buffer[i]*q2.buffer[i];
    }
    ans+=(long long) q1.buffer[IDX_TAIL(q1)]*q2.buffer[IDX_TAIL(q2)];
    printf("%lld\n", ans);
    return 0;
}