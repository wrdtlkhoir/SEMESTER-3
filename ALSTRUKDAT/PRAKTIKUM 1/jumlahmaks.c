#include <stdio.h>
#include "matrix.h"
#include "matrix.c"
#include "boolean.h"

int main(){
    Matrix mat;
    IdxType i1,j1,i2,j2,x,y;
    int N,M,K,maxtotal,total;
    scanf("%d %d %d", &N, &M, &K);
    readMatrix(&mat,N,M);

    maxtotal=0;
    for (i1=0;i1<N;i1++){
        for(j1=0;j1<M;j1++){
            for(i2=i1;i2<N;i2++){
                for (j2=j1;j2<M;j2++){
                    total=0;
                    for (x=i1;x<=i2;x++){
                        for (y=j1;y<=j2;y++){
                            total+=mat.mem[x][y];
                        }
                    }
                    if ((i2-i1+1)*(j2-j1+1)==K&&total>maxtotal){
                        maxtotal=total;
                    }
                }
            }
        }
    }

    printf("%d\n", maxtotal);
    return 0;
}