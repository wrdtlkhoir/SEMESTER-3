#include <stdio.h>
#include "boolean.h"
#include "mesinkarakter.h"
#include "mesinkata.h"

boolean compareString(Word word1, Word word2) {
    // KAMUS
    int i;

    // ALGORITMA
    if (word1.Length != word2.Length) {
        return false;
    }

    for (i = 0; i < word1.Length; i++)
    {
        if (word1.TabWord[i] != word2.TabWord[i]) {
            return false;
        }
    }
    
    return true;
}
Word strToWord(char str[], int len) {
    // KAMUS
    int i;
    Word ret;

    // ALGORITMA
    ret.Length = len;
    for (i = 0; i < len; i++)
    {
        ret.TabWord[i] = str[i];
    }
    
    return ret;
}
int main(){
    int i,j,k;
    boolean alay,needSpace;
    Word nol, satu, dua, tiga, empat, lima, enam, tujuh, delapan, sembilan,simbol;
    STARTWORD();
    char cnol[50] = "0";
    nol = strToWord(cnol, 1);

    char csatu[50] = "1";
    satu = strToWord(csatu, 1);

    char cdua[50] = "2";
    dua = strToWord(cdua, 1);

    char ctiga[50] = "3";
    tiga = strToWord(ctiga, 1);

    char cempat[50] = "4";
    empat = strToWord(cempat, 1);
    
    char clima[50] = "5";
    lima = strToWord(clima, 1);

    char cenam[50] = "6";
    enam = strToWord(cenam, 1);

    char ctujuh[50] = "7";
    tujuh = strToWord(ctujuh, 1);

    char cdelapan[50] = "8";
    delapan = strToWord(cdelapan, 1);

    char csembilan[50] = "9";
    sembilan = strToWord(csembilan, 1);

    char csimbol[50] = "@";
    simbol = strToWord(csimbol, 1);

    j=0;
    while (!EndWord){
        alay=false;
        for (i = currentWord.Length-1; i >=0 ; i--) {
            if (!compareString(simbol, currentWord)){
                k=1;
                if (k==1 && compareString(satu, currentWord)){
                    j+=1;
                    k++;
                }
                else if (k==1 && compareString(dua, currentWord)){
                    j+=2;
                    k++;
                }
                else if (k==1 && compareString(tiga, currentWord)){
                    j+=3;
                    k++;
                }
                else if (k==1 && compareString(empat, currentWord)){
                    j+=4;
                    k++;
                }
                else if (k==1 && compareString(lima, currentWord)){
                    j+=5;
                    k++;
                }
                else if (k==1 && compareString(enam, currentWord)){
                    j+=6;
                    k++;
                }
                else if (k==1 && compareString(tujuh, currentWord)){
                    j+=7;
                    k++;
                }
                else if (k==1 && compareString(delapan, currentWord)){
                    j+=8;
                    k++;
                }
                else if (k==1 && compareString(sembilan, currentWord)){
                    j+=9;
                    k++;
                }
                else if (k==1 && compareString(nol, currentWord)){
                    j+=0;
                    k++;
                }
                else if (k==2 && compareString(satu, currentWord)){
                    j+=10;
                    k++;
                }
                else if (k==2 && compareString(dua, currentWord)){
                    j+=20;
                    k++;
                }
                else if (k==2 && compareString(tiga, currentWord)){
                    j+=30;
                    k++;
                }
                else if (k==2 && compareString(empat, currentWord)){
                    j+=40;
                    k++;
                }
                else if (k==2 && compareString(lima, currentWord)){
                    j+=50;
                    k++;
                }
                else if (k==2 && compareString(enam, currentWord)){
                    j+=60;
                    k++;
                }
                else if (k==2 && compareString(tujuh, currentWord)){
                    j+=70;
                    k++;
                }
                else if (k==2 && compareString(delapan, currentWord)){
                    j+=80;
                    k++;
                }
                else if (k==2 && compareString(sembilan, currentWord)){
                    j+=90;
                    k++;
                }
                else if (k==2 && compareString(nol, currentWord)){
                    j+=256;
                    k++;
                }
                else if (k==3 && compareString(satu, currentWord)){
                    j+=100;
                    k++;
                }
                else if (k==3 && compareString(dua, currentWord)){
                    j+=200;
                    k++;
                }
                else if (k==3 && compareString(tiga, currentWord)){
                    j+=300;
                    k++;
                }
                else if (k==3 && compareString(empat, currentWord)){
                    j+=400;
                    k++;
                }
                else if (k==3 && compareString(lima, currentWord)){
                    j+=500;
                    k++;
                }
                else if (k==3 && compareString(enam, currentWord)){
                    j+=600;
                    k++;
                }
                else if (k==3 && compareString(tujuh, currentWord)){
                    j+=700;
                    k++;
                }
                else if (k==3 && compareString(delapan, currentWord)){
                    j+=800;
                    k++;
                }
                else if (k==3 && compareString(sembilan, currentWord)){
                    j+=900;
                    k++;
                }
                else if (k==3 && compareString(nol, currentWord)){
                    j+=256;
                    k++;
                }
                else {
                    j=-1;
                }
            }
            else if (compareString(simbol, currentWord)){
                if (j>=0 &&j<=255){
                    alay=true;
                }
            }
        }
        if (needSpace) {
            printf(" ");
        }
        if (alay==true){
            printf("4Lay");
        }
        else {
            printf("ewh");
        }
        needSpace = true;
        ADVWORD();
    }
    printf("\n");
    return 0;
}