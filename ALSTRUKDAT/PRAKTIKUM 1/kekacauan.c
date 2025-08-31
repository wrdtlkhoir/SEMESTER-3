
#include <stdio.h>
#include "matrix.h"
#include "boolean.h"

int main(){
    Matrix m;
    IdxType i,j,j1,i1;
    int N,sum;
    scanf("%d", &N);
    readMatrix(&m,N,N);
    sum=0;
    for (i=0;i<m.rowEff;i++){
        for (j=0;j<m.colEff;j++){
            if (m.mem[i][j]>0){
                for (j1=0;j1<j;j1++){
                    sum+=m.mem[i][j1];
                }
                for (j1=j+1;j1<m.colEff;j1++){
                    sum+=m.mem[i][j1];
                }
                for (i1=i+1;i1<m.rowEff;i1++){
                    sum+=m.mem[i1][j];
                }
                for (i1=0;i1<i;i1++){
                    sum+=m.mem[i1][j];
                }
            }
        }
    }
    printf("%d", sum%((10*10*10*10*10*10*10*10*10)+7));
    printf("\n");
    return 0;
}