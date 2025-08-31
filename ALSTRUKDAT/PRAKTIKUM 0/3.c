#include <stdio.h>

int Fibon(int n,int a,int b){
    int sum;
        if (n==1){
            sum=a;
        }
        else if (n==2){
            sum=b;
        }
        else {
            sum=Fibon(n-1,a,b)+Fibon(n-2,a,b);
        }
        return sum;
}

int main(){
    int n;
    int a;
    int b;

    scanf("%d %d %d", &n, &a, &b);
    printf("%d\n", Fibon(n,a,b));
    return 0;
}