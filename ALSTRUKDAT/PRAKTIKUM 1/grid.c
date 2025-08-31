
#include <stdio.h>
#include "matrix.h"
#include "boolean.h"
//DARI KIRI ATAS KE kanan bawah, cuma bisa kanan atau bawah dengan tidak melewati jebakan
//	3 |jawaban : 2
/*0 0 1
  1 0 0
  0 0 0*/  
int main(){
    Matrix m;
    int N,count;
    IdxType i,j;
    scanf("%d", &N);
    readMatrix(&m,N,N);
    count=1;
    i=0;
    j=0;
    while (i<m.rowEff&&j<m.colEff){
        if (m.mem[i+1][j]==0&&m.mem[i][j+1]==0){
            count+=1;
        }
        if (m.mem[i+1][j]==0){
            count*=1;
            i++;
        }
        if (m.mem[i][j+1]==0){
            count*=1;
            j++;
        }
    }
    printf("%d", count%((10*10*10*10*10*10*10*10*10)+7));
    printf("\n");
    return 0;
}