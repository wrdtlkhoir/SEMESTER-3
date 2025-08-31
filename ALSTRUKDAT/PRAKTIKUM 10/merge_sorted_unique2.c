#include "listrec.h"
#include <stdio.h>
#include <stdlib.h>

List insertSorted(List l, ElType e)
/* Fungsi untuk menambahkan e sebagai elemen pada posisi/index idx sebuah list l */
{
    if(isEmpty(l)){
        return newNode(e);
    }
    else if (e < head(l)){
        return konso(l, e);
    } else {
        NEXT(l) = insertSorted(tail(l), e);
        return l;
    }
}
List deleteFirst(List l){
    return tail(l);
}
void mergeSortedUnique(List l1, List l2, List *res) {
    // IMPLEMENTASI DISINI
    // if (isEmpty(l)){
    //     *l1 = NULL;
    //     *l2 = NULL;
    // }
    // else{
    //     splitOnX(tail(l),x,l1,l2);
    //     if (head(l) < x){
    //         *l1 = konso(*l1,head(l));
    //     }
    //     else{
    //         *l2 = konso(*l2, head(l));
    //     }
    // }
    if(isEmpty(l1) && isEmpty(l2)){
        *res = NULL;
    } else {
        while (!isEmpty(l1)){
            int x = head(l1);
            if (!isMember(*res,x))
            {
                *res = insertSorted(*res, x);
            }
            l1 = deleteFirst(l1);
        }
        while (!isEmpty(l2)){
            int x = head(l2);
            if (!isMember(*res,x))
            {
                *res = insertSorted(*res, x);
            }
            l2 = deleteFirst(l2);
        }
    }

}

// int main(){
//     List res, l1, l2;
//     l1 = newNode(0);
//     l2 = newNode(1);
//     for (int i=1; i<5; i++){
//         konsb(l1, i);
//         konsb(l2, i+1);
//     }
//     mergeSortedUnique(l1,l2,&res);
//     // displayList(l1);
//     // displayList(l2);
//     displayList(res);
// }