#include "boolean.h"
#include <stdio.h>
#include "matrix.h"
/* ********** DEFINISI PROTOTIPE PRIMITIF ********** */
/* *** Konstruktor membentuk Matrix *** */
void createMatrix(int nRows, int nCols, Matrix *m)
/* Membentuk sebuah Matrix "kosong" yang siap diisi berukuran nRow x nCol di "ujung kiri" memori */
/* I.S. nRow dan nCol adalah valid untuk memori matriks yang dibuat */
/* F.S. Matriks m sesuai dengan definisi di atas terbentuk */
{
   ROW_EFF(*m)=nRows;
   COL_EFF(*m)=nCols;
}

/* *** Selektor "Dunia Matrix" *** */
boolean isMatrixIdxValid(int i, int j)
/* Mengirimkan true jika i, j adalah index yang valid untuk matriks apa pun */
{
   return (i>=0&&i<ROW_CAP &&j>=0&&j<COL_CAP);
}

/* *** Selektor: Untuk sebuah matriks m yang terdefinisi: *** */
IdxType getLastIdxRow(Matrix m)
/* Mengirimkan Index baris terbesar m */
{
   return ROW_EFF(m)-1;
}
IdxType getLastIdxCol(Matrix m)
/* Mengirimkan Index kolom terbesar m */
{
   return COL_EFF(m)-1;
}
boolean isIdxEff(Matrix m, IdxType i, IdxType j)
/* Mengirimkan true jika i, j adalah Index efektif bagi m */
{
   return (i<=(m.rowEff-1)&&i>=0&&j<=(m.colEff-1)&&j>=0);
}
ElType getElmtDiagonal(Matrix m, IdxType i)
/* Mengirimkan elemen m(i,i) */
{
   return m.mem[i][i];
}

/* ********** Assignment  Matrix ********** */
void copyMatrix(Matrix mIn, Matrix *mOut)
/* Melakukan assignment mOut <- mIn */
{
   IdxType i,j;
   (*mOut).rowEff=mIn.rowEff;
   (*mOut).colEff=mIn.colEff;
   for (i=0;i<mIn.rowEff;i++){
      for (j=0;j<mIn.colEff;j++){
         (*mOut).mem[i][j]=mIn.mem[i][j];
      }
   }
}

/* ********** KELOMPOK BACA/TULIS ********** */
void readMatrix(Matrix *m, int nRow, int nCol)
/* I.S. isIdxValid(nRow,nCol) */
/* F.S. m terdefinisi nilai elemen efektifnya, berukuran nRow x nCol */
/* Proses: Melakukan CreateMatrix(m,nRow,nCol) dan mengisi nilai efektifnya */
/* Selanjutnya membaca nilai elemen per baris dan kolom */
/* Contoh: Jika nRow = 3 dan nCol = 3, maka contoh cara membaca isi matriks :
1 2 3
4 5 6
8 9 10 
*/
{
   createMatrix(nRow,nCol,m);
   IdxType i,j;
   for (i=0;i<(*m).rowEff;i++){
      for (j=0;j<(*m).colEff;j++){
         scanf("%d", &(*m).mem[i][j]);
      }
   }
}
void displayMatrix(Matrix m)
/* I.S. m terdefinisi */
/* F.S. Nilai m(i,j) ditulis ke layar per baris per kolom, masing-masing elemen per baris 
   dipisahkan sebuah spasi. Baris terakhir tidak diakhiri dengan newline */
/* Proses: Menulis nilai setiap elemen m ke layar dengan traversal per baris dan per kolom */
/* Contoh: menulis matriks 3x3 (ingat di akhir tiap baris, tidak ada spasi)
1 2 3
4 5 6
8 9 10
*/
{
   IdxType i,j;
   for (i=0;i<(m).rowEff;i++){
      for (j=0;j<(m).colEff;j++){
         printf("%d", (m).mem[i][j]);
         if (j!=m.colEff-1){
            printf(" ");
         }
      }
      if (i!=m.rowEff-1){
         printf("\n");
      }
   }
}

/* ********** KELOMPOK OPERASI ARITMATIKA TERHADAP TYPE ********** */
Matrix addMatrix(Matrix m1, Matrix m2)
/* Prekondisi : m1 berukuran sama dengan m2 */
/* Mengirim hasil penjumlahan matriks: m1 + m2 */
{
   Matrix hasil;
   createMatrix(m1.rowEff,m1.colEff,&hasil);
   IdxType i,j;
   for (i=0;i<(m1).rowEff;i++){
      for (j=0;j<(m1).colEff;j++){
         hasil.mem[i][j]=m1.mem[i][j]+m2.mem[i][j];
      }
   }
   return hasil;
}
Matrix subtractMatrix(Matrix m1, Matrix m2)
/* Prekondisi : m1 berukuran sama dengan m2 */
/* Mengirim hasil pengurangan matriks: salinan m1 – m2 */
{
   Matrix hasil;
   createMatrix(m1.rowEff,m1.colEff,&hasil);
   IdxType i,j;
   for (i=0;i<(m1).rowEff;i++){
      for (j=0;j<(m1).colEff;j++){
         hasil.mem[i][j]=m1.mem[i][j]-m2.mem[i][j];
      }
   }
   return hasil;
}
Matrix multiplyMatrix(Matrix m1, Matrix m2)
/* Prekondisi : Ukuran kolom efektif m1 = ukuran baris efektif m2 */
/* Mengirim hasil perkalian matriks: salinan m1 * m2 */
{
   Matrix hasil;
   createMatrix(m1.rowEff,m2.colEff,&hasil);
   IdxType i,j,k;
   for (i=0;i<(m1).rowEff;i++){
      for (j=0;j<(m2).colEff;j++){
         hasil.mem[i][j] = 0;  // Initialize the result matrix element to 0
         for (k = 0; k < m1.colEff; k++) {
            hasil.mem[i][j] += m1.mem[i][k] * m2.mem[k][j];
         }
      }
   }
   return hasil;
}
Matrix multiplyByConst(Matrix m, ElType x)
/* Mengirim hasil perkalian setiap elemen m dengan x */
{
   Matrix hasil;
   createMatrix(m.rowEff,m.colEff,&hasil);
   IdxType i,j;
   for (i=0;i<(m).rowEff;i++){
      for (j=0;j<(m).colEff;j++){
         hasil.mem[i][j]=m.mem[i][j]*x;
      }
   }
   return hasil;
}
void pMultiplyByConst(Matrix *m, ElType k)
/* I.S. m terdefinisi, k terdefinisi */
/* F.S. Mengalikan setiap elemen m dengan k */
{
   IdxType i,j;
   for (i=0;i<(*m).rowEff;i++){
      for (j=0;j<(*m).colEff;j++){
         (*m).mem[i][j]=(*m).mem[i][j]*k;
      }
   }
}

/* ********** KELOMPOK OPERASI RELASIONAL TERHADAP Matrix ********** */
boolean isMatrixEqual(Matrix m1, Matrix m2)
/* Mengirimkan true jika m1 = m2, yaitu count(m1) = count(m2) dan */
/* untuk setiap i,j yang merupakan Index baris dan kolom m1(i,j) = m2(i,j) */
/* Juga merupakan strong eq karena getLastIdxCol(m1) = getLastIdxCol(m2) */
{
   IdxType i,j;
   if (m1.rowEff!=m2.rowEff||m1.colEff!=m2.colEff){
      return false;
   }
   for (i=0;i<m1.rowEff;i++){
      for (j=0;j<m1.colEff;j++){
         if (m1.mem[i][j]!=m2.mem[i][j]){
            return false;
         }
      }
   }
   if (getLastIdxCol(m1)!=getLastIdxCol(m2)){
      return false;
   }
   return true;
}
boolean isMatrixNotEqual(Matrix m1, Matrix m2)
/* Mengirimkan true jika m1 tidak sama dengan m2 */
{
   return !isMatrixEqual(m1,m2);
}
boolean isMatrixSizeEqual(Matrix m1, Matrix m2)
/* Mengirimkan true jika ukuran efektif matriks m1 sama dengan ukuran efektif m2 */
/* yaitu RowEff(m1) = RowEff (m2) dan ColEff (m1) = ColEff (m2) */
{
   return (m1.rowEff==m2.rowEff&&m1.colEff==m2.colEff);
}

/* ********** Operasi lain ********** */
int countElmt(Matrix m)
/* Mengirimkan banyaknya elemen m */
{
   return (m.rowEff*m.colEff);
}

/* ********** KELOMPOK TEST TERHADAP Matrix ********** */
boolean isSquare(Matrix m)
/* Mengirimkan true jika m adalah matriks dg ukuran baris dan kolom sama */
{
   return (m.rowEff==m.colEff);
}
boolean isSymmetric(Matrix m)
/* Mengirimkan true jika m adalah matriks simetri : isSquare(m) 
   dan untuk setiap elemen m, m(i,j)=m(j,i) */
{
   IdxType i,j;
   if (!isSquare(m)){
      return false;
   }
   for (i=0;i<m.rowEff;i++){
      for (j=0;j<m.colEff;j++){
         if (m.mem[i][j]!=m.mem[j][i]){
            return false;
         }
      }
   }
   return true;
}
boolean isIdentity(Matrix m)
/* Mengirimkan true jika m adalah matriks satuan: isSquare(m) dan 
   setiap elemen diagonal m bernilai 1 dan elemen yang bukan diagonal bernilai 0 */
{
   IdxType i,j;
   if (!isSquare(m)){
      return false;
   }
   for (i=0;i<m.rowEff;i++){
      for (j=0;j<m.colEff;j++){
         if (getElmtDiagonal(m,i)!=1){
            return false;
         }
         else if (m.mem[i][j]!=0&&i!=j){
            return false;
         }
      }
   }
   return true;
}
boolean isSparse(Matrix m)
/* Mengirimkan true jika m adalah matriks sparse: matriks “jarang” dengan definisi: 
   hanya maksimal 5% dari memori matriks yang efektif bukan bernilai 0 */
{
   int count;
   IdxType i,j;
   count=0;
   for (i=0;i<m.rowEff;i++){
      for (j=0;j<m.colEff;j++){
         if (m.mem[i][j]!=0){
            count+=1;
         }
      }
   }
   if (count>(0.05*countElmt(m))){
      return false;
   }
   return true;
}
Matrix negation(Matrix m)
/* Menghasilkan salinan m dengan setiap elemen dinegasikan (dikalikan -1) */
{
   return multiplyByConst(m,-1);
}
void pNegation(Matrix *m)
/* I.S. m terdefinisi */
/* F.S. m di-invers, yaitu setiap elemennya dinegasikan (dikalikan -1) */
{
   pMultiplyByConst(m,-1);
}
float determinant(Matrix m)
/* Prekondisi: isSquare(m) */
/* Menghitung nilai determinan m */
{
   if (m.rowEff == 2 && m.colEff == 2) {
        // Basis: Jika matriks adalah 2x2, gunakan rumus sederhana
      return (m.mem[0][0] * m.mem[1][1]) - (m.mem[0][1] * m.mem[1][0]);
   }

    // Rekursi: Matriks lebih besar dari 2x2, gunakan reduksi kofaktor
   float det = 0;
   int sign = 1;  // Menyimpan tanda (-1)^j

    // Loop untuk setiap elemen di baris pertama
   for (int j = 0; j < m.colEff; j++) {
        // Buat submatriks secara manual
      Matrix submatrix;
      createMatrix(m.rowEff - 1, m.colEff - 1, &submatrix);  // Ukuran submatriks (n-1)x(n-1)

      int subi = 0;  // Index baris untuk submatriks
      for (int i = 1; i < m.rowEff; i++) {  // Lewati baris pertama
         int subj = 0;  // Index kolom untuk submatriks
         for (int k = 0; k < m.colEff; k++) {
            if (k == j) continue;  // Lewati kolom j
                
            submatrix.mem[subi][subj] = m.mem[i][k];
            subj++;
         }
         subi++;
      }

        // Hitung determinan dengan reduksi kofaktor
      det += sign * m.mem[0][j] * determinant(submatrix);

        // Ubah tanda (-1)^j
      sign = -sign;
   }

   return det;
}
Matrix transpose(Matrix m)
/* I.S. m terdefinisi dan IsSquare(m) */
/* F.S. menghasilkan salinan transpose dari m, yaitu setiap elemen m(i,j) ditukar nilainya dengan elemen m(j,i) */
{
   Matrix hasil;
   createMatrix(m.rowEff,m.colEff,&hasil);
   IdxType i,j;
   for (i=0;i<m.rowEff;i++){
      for (j=0;j<m.colEff;j++){
         hasil.mem[j][i]=m.mem[i][j];
      }
   }
   return hasil;
}
void pTranspose(Matrix *m)
/* I.S. m terdefinisi dan IsSquare(m) */
/* F.S. m "di-transpose", yaitu setiap elemen m(i,j) ditukar nilainya dengan elemen m(j,i) */
{
   ElType tmp;
   IdxType i,j;
   for (i=0;i<(*m).rowEff;i++){
      for (j=i+1;j<(*m).colEff;j++){
         tmp=(*m).mem[i][j];
         (*m).mem[i][j]=(*m).mem[j][i];
         (*m).mem[j][i]=tmp;
      }
   }
}

/* Operasi berbasis baris dan per kolom */
float AvgRow(Matrix M, IdxType i)
/* Menghasilkan rata-rata dari elemen pada baris ke-i */
/* Prekondisi: i adalah indeks baris efektif dari M */
{
   int j;
   int sum;
   sum=0;
   for (j=0;j<M.colEff;j++){
      sum+=M.mem[i][j];
   }
   return (float) sum/M.colEff;
}
float AvgCol(Matrix M, IdxType j)
/* Menghasilkan rata-rata dari elemen pada kolom ke-j */
/* Prekondisi: j adalah indeks kolom efektif dari M */
{
   int i;
   int sum;
   sum=0;
   for (i=0;i<M.rowEff;i++){
      sum+=M.mem[i][j];
   }
   return (float) sum/M.rowEff;
}
void MinMaxRow(Matrix M, IdxType i, ElType * max, ElType * min)
/* I.S. i adalah indeks baris efektif dari M, M terdefinisi */
/* F.S. max berisi elemen maksimum pada baris i dari M
min berisi elemen minimum pada baris i dari M */
{
   int j;
   *max=M.mem[i][0];
   *min=M.mem[i][0];
   for (j=0;j<M.colEff;j++){
      if (M.mem[i][j]<*min){
         *min=M.mem[i][j];
      }
      if (M.mem[i][j]>*max){
         *max=M.mem[i][j];
      }
   }
}
void MinMaxCol(Matrix M, IdxType j, ElType * max, ElType * min)
/* I.S. j adalah indeks kolom efektif dari M, M terdefinisi */
/* F.S. max berisi elemen maksimum pada kolom j dari M
min berisi elemen minimum pada kolom j dari M */
{
   int i;
   *max=M.mem[0][j];
   *min=M.mem[0][j];
   for (i=0;i<M.rowEff;i++){
      if (M.mem[i][j]<*min){
         *min=M.mem[i][j];
      }
      if (M.mem[i][j]>*max){
         *max=M.mem[i][j];
      }
   }
}
int CountNumRow(Matrix M, IdxType i, ElType X)
/* Menghasilkan banyaknya kemunculan X pada baris i dari M */
{
   int j;
   int count=0;
   for (j=0;j<M.colEff;j++){
      if(M.mem[i][j]==X){
         count+=1;
      }
   }
   return count;
}
int CountNumCol(Matrix M, IdxType j, ElType X)
/* Menghasilkan banyaknya kemunculan X pada kolom j dari M */
{
   int i;
   int count=0;
   for (i=0;i<M.colEff;i++){
      if(M.mem[i][j]==X){
         count+=1;
      }
   }
   return count;
}
void RotateMat(Matrix *m);
/* I.S. m terdefinisi dan IsSquare(m) */
/* F.S. m "di-rotasi" searah jarum jam
   untuk semua "lapisan" elemen mulai dari yang terluar
   Contoh matrix 3x3 sebelum dirotasi:
   1 2 3
   4 5 6
   7 8 9
   Contoh matrix 3x3 setelah dirotasi:
   4 1 2
   7 5 3
   8 9 6
   Contoh matrix 4x4 sebelum dirotasi:
   1 2 3 4
   5 6 7 8
   9 10 11 12
   13 14 15 16
   Contoh matrix 4x4 setelah dirotasi:
   5 1 2 3
   9 10 6 4
   13 11 7 8
   14 15 16 12
*/
