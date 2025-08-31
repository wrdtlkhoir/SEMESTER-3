#include <stdio.h>
#include "liststatik.h"
#include "liststatik.c"

int main() {
    ListStatik l,l1,l2;
    ElType max, min, val;
    IdxType idx;

    readList(&l);
    printList(l);
    extremeValues (l,&max,&min);
    indexOf(l,val);
    isListEqual(l1,l2);
    inserAt(l,val,idx);
    return 0;
}
