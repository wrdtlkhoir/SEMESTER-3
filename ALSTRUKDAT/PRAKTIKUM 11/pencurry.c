#include "bintree.h"
#include <stdio.h>

int max(int a, int b){
    if (a>b){
        return a;
    }
    else{
        return b;
    }
}
int maxMoney(BinTree T){
    if (isTreeEmpty(T)){
        return 0;
    }
    int steal = ROOT(T);
    if (LEFT(T) != NULL){
        steal += maxMoney(LEFT(LEFT(T))) + maxMoney(RIGHT(LEFT(T)));
    }
    if (RIGHT(T) != NULL){
        steal += maxMoney(LEFT(RIGHT(T))) + maxMoney(RIGHT(RIGHT(T)));
    }
    int no = maxMoney(LEFT(T)) + maxMoney(RIGHT(T));
    return max(steal, no);
}

int mencurry(BinTree T) {
    return maxMoney(T);
}