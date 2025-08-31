#include <stdio.h>

int main(){
    int n;
    int k;
    int sum=0;
    int a_i;
    int i;

    scanf("%d %d", &n, &k);
    for (i=0; i<n;){
        scanf("%d", &a_i);
        if (a_i%k!=0) {
            sum+=a_i;
        }
        else {
            sum+=0;
        }
        i++;
    }
    printf("%d\n", sum); 
    return 0; //teliti cuma gegara ga ada returnnya tadi ga jalan
}