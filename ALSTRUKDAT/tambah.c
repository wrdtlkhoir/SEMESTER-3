#include "listlinier.h"
#include <stdio.h>

int main(){
    List l1, l2, ltemp1, ltemp2,l3;
    int value, i;
    Address indexer1, indexer2;

    CreateList(&l1);
    scanf("%d", &value);
    while (value != -1){
        insertLast(&l1, value);
        scanf("%d", &value);
    }

    CreateList(&l2);
    scanf("%d", &value);
    while (value != -1){
        insertLast(&l2, value);
        scanf("%d", &value);
    }


    CreateList(&ltemp1);
    indexer1 = FIRST(l1);
    while (indexer1 != NULL)
    {
        insertFirst(&ltemp1, indexer1->info);
        indexer1 = NEXT(indexer1);
    }

    CreateList(&ltemp2);
    indexer2 = FIRST(l2);
    while (indexer2 != NULL)
    {
        insertFirst(&ltemp2, indexer2->info);
        indexer2 = NEXT(indexer2);
    }
    
    CreateList(&l3);
    indexer1 = FIRST(ltemp1);
    indexer2 = FIRST(ltemp2);
    int sum, carry;
    carry = 0;

    while (indexer1 != NULL && indexer2 != NULL)
    {
        if(indexer1->info > 9){
            indexer1->info %= 10;
            sum = indexer1->info + indexer2->info;
            carry = 1;
        } else if(indexer2->info > 9){
            indexer2->info %= 10;
            sum = indexer1->info + indexer2->info;
            carry = 1;
        } else {
            if(indexer1->info + indexer2->info > 9){
                sum = (indexer1->info + indexer2->info)%10;
                carry = 1;
            } else {
                sum = indexer1->info + indexer2->info;
                carry = 0;
            }
        }

        insertFirst(&l3, sum);
        indexer1 = NEXT(indexer1);
        indexer2 = NEXT(indexer2);
        if(indexer1 != NULL){
            indexer1->info += carry;
        } else if (indexer1 == NULL && indexer2 != NULL){
            indexer2->info += carry;
        } else {
            if (carry == 1){
                insertFirst(&l3, carry);
            }
        }
        
    }
    
    carry=0;
    while (indexer1 != NULL)
    {
        if(indexer1->info + carry > 9){
           indexer1->info +=carry;
           indexer1->info %=10;
           carry=1;
        } else {
            indexer1->info +=carry;
            carry = 0;
        }
        insertFirst(&l3, indexer1->info);
        indexer1 = NEXT(indexer1);
    }

    if(carry == 1){
        insertFirst(&l3, 1);
        carry=0;
    }

    while (indexer2 != NULL)
    {
        if(indexer2->info + carry > 9){
           indexer2->info +=carry;
           indexer2->info %=10;
           carry=1;
        } else {
            indexer2->info +=carry;
            carry = 0;
        }
        insertFirst(&l3, indexer2->info);
        indexer2 = NEXT(indexer2);
    }

    if(carry == 1){
        insertFirst(&l3, 1);
        carry=0;
    }

    indexer1 = FIRST(l3);
    while (indexer1 != NULL)
    {
        if (NEXT(indexer1) == NULL){
            printf("%d\n", indexer1->info);
        } else {
            printf("%d ", indexer1->info);
        }

        indexer1 = NEXT(indexer1);
    }
    
    return 0;
}