#include <stdio.h>

int main(){
    int a;
    int b;
    int i;
    int ganjil = i+1;
    int genap = i*2;

    scanf("%d %d", &a, &b);

    printf("%d", a);
    for (i=a;i<b;){
        if (i%2==1) {
            i=i+1;
            if (i<b){
                printf(" %d", i);
            }
        }
        else {
            i=i*2;
            if (i<b){
                printf(" %d", i);    
            }
        }
    }
    printf("\n");
    return 0;
}