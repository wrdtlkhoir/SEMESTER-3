#include "boolean.h"
#include "stack.h"
#include <stdio.h>

int main(){
    Stack S;
    CreateEmpty(&S);
    int N, temp1, temp2, count;
    char opr;
    scanf("%d", &N);
    for (int i=0; i<N;i++){
        scanf(" %c", &opr);
        if (opr>= '0' && opr<='9'){
            temp1 = opr - '0';
            Push(&S, temp1);
        }
        if (opr == '+'){
            Pop(&S, &temp1);
            Pop(&S, &temp2);
            Push(&S, temp2);
            Push(&S, temp1);
            temp1 += temp2;
            Push(&S, temp1);
        }
        if (opr == 'X'){
            Pop(&S, &temp1);
        }
        if (opr == 'S') {
            temp2 = 0;
            while (!IsEmpty(S)){
                Pop(&S, &temp1);
                temp2 += temp1;
            }
            Push(&S, temp2);
        }
        if (opr == 'A'){
            temp2 = 0;
            count = 0;
            while (!IsEmpty(S)){
                Pop(&S, &temp1);
                temp2 += temp1;
                count++;
            }
            temp2 /= count;
            Push(&S, temp2);
        } 
    }
    int result = 0;
    while (!IsEmpty(S)){
        Pop(&S, &temp1);
        result += temp1;
    }
    printf("%d\n",  result);

}