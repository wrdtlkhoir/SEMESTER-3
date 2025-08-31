#include <stdio.h>
#include "hapus-duplikat.h"

int tab[1000000];
List hapusDuplikat(List l)
{
    // jika terdapat elemen yang sama, maka elemen tersebut semuanya akan dihapus
    List result;
    CreateList(&result);
    Address P = FIRST(l);
    while (P != NULL)
    {
        tab[INFO(P)]++;
        P = NEXT(P);
    }
    P = FIRST(l);
    for(int i = 0; i < 1000000; i++)
    {
        if(tab[i] == 1)
        {
            insertLast(&result, i);
        }
    }
    return result;
}