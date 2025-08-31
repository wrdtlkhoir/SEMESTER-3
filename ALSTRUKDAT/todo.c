#include "listlinier.h"
#include <stdio.h>

int main(){
    List l;
    char command;
    int task_id, delval;
    
    CreateList(&l);
    scanf("%c", &command);

    while (command != 'X')
    {
        if (command == 'P'){
            scanf("%d", &task_id);
            insertFirst(&l, task_id);
        } else if (command == 'I'){
            scanf("%d", &task_id);
            insertLast(&l, task_id);
        } else if (command == 'C'){
            if(!isEmpty(l)){
                deleteFirst(&l, &delval);
            }
        } else if (command == 'D'){
            scanf("%d", &task_id);
            if(indexOf(l, task_id) != IDX_UNDEF){
                deleteAt(&l, indexOf(l, task_id), &delval);
            }
        }
        scanf("%c", &command);
    }
    
    displayList(l);

    return 0;
}