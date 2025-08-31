#include <stdio.h>
#include "boolean.h"
#include "mesinkarakter.h"
#include "mesinkata.h"

//135@135@23@23 196@1@1@1.

Word putarBalik(Word word){
    int i;
    Word hasil;
    hasil.Length=word.Length;

    for (i = 0; i < word.Length; i++)
    {
        hasil.TabWord[word.Length-1-i]=word.TabWord[i];
    }
    return hasil;
}

int main(){
    int i,j;
    boolean needSpace,isNum;
    STARTWORD();
    j=0;
    while (!EndWord){
        //1,3,5 -> 0,2,4
        if(j%2==0){
            currentWord=putarBalik(currentWord);
        }
        if (j>=0) {
            if (needSpace) {
                printf(" ");
            }

            for (i = 0; i < currentWord.Length; i++) {
                printf("%c", currentWord.TabWord[i]);
            }
            
            needSpace = true;
        }
        j++;
        ADVWORD();
    }
    printf("\n");
    return 0;
}