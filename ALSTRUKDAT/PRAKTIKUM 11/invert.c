#include <stdio.h>
#include "bintree.h"

void invertTree(BinTree *p) {
    BinTree temp;
    if (!isTreeEmpty(*p)){
        temp = LEFT(*p);
        LEFT(*p) = RIGHT(*p);
        RIGHT(*p) = temp;

        invertTree(&(LEFT(*p)));
        invertTree(&RIGHT(*p));
    }
}