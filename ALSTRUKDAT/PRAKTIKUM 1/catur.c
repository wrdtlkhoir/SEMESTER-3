#include <stdio.h>
#include "matrix.h"
#include "matrix.c"
#include "boolean.h"

int main(){
    Matrix m,warna;
    IdxType i,j;
    int white,black;
    readMatrix(&m,8,8);
    createMatrix(8,8,&warna);
    //misal hitam=-2, putih=2
    warna.mem[0][0]=-2;
    for (i=0;i<warna.rowEff;i++){
        for(j=0;j<warna.colEff;j++){
            if (warna.mem[i][j-1]==-2&&j!=0){
                warna.mem[i][j]=2;
            }
            else if (warna.mem[i][j-1]==2&&j!=0){
                warna.mem[i][j]=-2;
            }
            else if (warna.mem[i-1][j]==-2&&j==0){
                warna.mem[i][j]=2;
            }
            else if (warna.mem[i-1][j]==2&&j==0){
                warna.mem[i][j]=-2;
            }
        }
    }
    //ada bidak=1, tidak ada=0
    white=0;
    black=0;
    for (i=0;i<m.rowEff;i++){
        for (j=0;j<m.colEff;j++){
            if (warna.mem[i][j]==-2&&m.mem[i][j]==1){
                black++;
            }
            else if (warna.mem[i][j]==2&&m.mem[i][j]==1){
                white++;
            }
        }
    }
    printf("%d %d", black, white);
    printf("\n");
    return 0;
}