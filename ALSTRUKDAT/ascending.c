#include "listlinier.h"
#include <stdio.h>

int main(){
    List l, lhasil;
    boolean placed;
    int value, idx;
    Address indexer1, indexer2;

    CreateList(&l);
    scanf("%d", &value);
    while (value != -9999)
    {
        insertLast(&l, value);
        scanf("%d", &value);
    }
    
    if(!isEmpty(l)){
        indexer1 = FIRST(l);
        CreateList(&lhasil);
        insertFirst(&lhasil, indexer1->info);
        indexer2 = FIRST(lhasil);
        indexer1 = NEXT(indexer1);

        while (indexer1 != NULL){
            indexer2 = FIRST(lhasil);
            placed = false;
            while (indexer2 != NULL)
            {
                if (indexer2->info > indexer1->info){
                    idx = indexOf(lhasil, indexer2->info);
                    insertAt(&lhasil, indexer1->info, idx);
                    placed = true;
                    break;
                }
                indexer2 = NEXT(indexer2);
                
            }
            
            if(!placed){
                insertLast(&lhasil, indexer1->info);
            }
            indexer1 = NEXT(indexer1);
        }
    }
    
    displayList(lhasil);
    
    return 0;
}