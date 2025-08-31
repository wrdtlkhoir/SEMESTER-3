/* File : bintree.h */
/* ADT pohon biner */
/* Representasi Address dengan pointer */
/* ElType adalah integer */


#include "boolean.h"
#include <stdio.h>
#include <stdlib.h>
#include "bintree.h"

BinTree NewTree (ElType root, BinTree left_tree, BinTree right_tree){
   Address t = newTreeNode(root);
   if (t != NULL){
        LEFT(t) = left_tree;
        RIGHT(t) = right_tree;
   }
   return t;
}
/* Menghasilkan sebuah pohon biner dari root, left_tree, dan right_tree, jika alokasi berhasil 
   Menghasilkan pohon kosong (NULL) jika alokasi gagal */


void CreateTree (ElType root, BinTree left_tree, BinTree right_tree, BinTree *p){
    *p = newTreeNode(root);
    if (*p != NULL){
        LEFT(*p) = left_tree;
        RIGHT(*p) = right_tree;
    }
}
/* I.S. Sembarang
   F.S. Menghasilkan sebuah pohon p
   Menghasilkan sebuah pohon biner p dari akar, l, dan r, jika alokasi 
   berhasil 
   Menghasilkan pohon p yang kosong (NULL) jika alokasi gagal */

Address newTreeNode(ElType val){
    Address n;
    n = (Address) malloc (sizeof(TreeNode));
    if (!isTreeEmpty(n)){
        ROOT(n) = val;
        LEFT(n) = NULL;
        RIGHT(n) = NULL;
    }
    return n;
}

void deallocTreeNode (Address p){
    free(p);
}
/* I.S. p terdefinisi 
   F.S. p dikembalikan ke sistem 
   Melakukan dealokasi/pengembalian address p */

boolean isTreeEmpty (BinTree p){
    return (p == NULL);
}
/* Mengirimkan true jika p adalah pohon biner yang kosong */

boolean isOneElmt (BinTree p){
    return (!isTreeEmpty(p) && isTreeEmpty(LEFT(p)) && isTreeEmpty(RIGHT(p)));
}
/* Mengirimkan true jika p tidak kosong dan hanya terdiri atas 1 elemen */

boolean isUnerLeft (BinTree p){
    return (!isTreeEmpty(p) && !isTreeEmpty(LEFT(p)) && isTreeEmpty(RIGHT(p)));
}
/* Mengirimkan true jika pohon biner tidak kosong, p adalah pohon unerleft: 
   hanya mempunyai subpohon kiri */

boolean isUnerRight (BinTree p){
    return (!isTreeEmpty(p) && isTreeEmpty(LEFT(p)) && !isTreeEmpty(RIGHT(p)));
}
/* Mengirimkan true jika pohon biner tidak kosong, p adalah pohon unerright: 
   hanya mempunyai subpohon kanan */

boolean isBinary (BinTree p){
     return (!isTreeEmpty(p) && !isTreeEmpty(LEFT(p)) && !isTreeEmpty(RIGHT(p)));
}
/* Mengirimkan true jika pohon biner tidak kosong, p adalah pohon biner: 
  mempunyai subpohon kiri dan subpohon kanan */

/* ****** Display Tree ***** */
void printPreorder(BinTree p){
    if (isTreeEmpty(p)){
        printf("()");
    }
    else{
        printf("(");
        printf("%d", ROOT(p));
        printPreorder(LEFT(p));
        printPreorder(RIGHT(p));
        printf(")");
    }
}
/* I.S. p terdefinisi */
/* F.S. Semua simpul p sudah dicetak secara preorder: akar, pohon kiri, dan pohon kanan. 
   Setiap pohon ditandai dengan tanda kurung buka dan kurung tutup (). 
   Pohon kosong ditandai dengan ().
   Tidak ada tambahan karakter apa pun di depan, tengah, atau akhir. */
/* Contoh: 
   (A()()) adalah pohon dengan 1 elemen dengan akar A
   (A(B()())(C()())) adalah pohon dengan akar A dan subpohon kiri (B()()) dan subpohon kanan (C()()) */

void printInorder(BinTree p){
    if (isTreeEmpty(p)){
        printf("()");
    }
    else{
        printf("(");
        printInorder(LEFT(p));
        printf("%d", ROOT(p));
        printInorder(RIGHT(p));
        printf(")");
    }
}
/* I.S. p terdefinisi */
/* F.S. Semua simpul p sudah dicetak secara inorder: pohon kiri, akar, dan pohon kanan. 
   Setiap pohon ditandai dengan tanda kurung buka dan kurung tutup (). 
   Pohon kosong ditandai dengan ().
   Tidak ada tambahan karakter apa pun di depan, tengah, atau akhir. */
/* Contoh: 
   (()A()) adalah pohon dengan 1 elemen dengan akar A
   ((()B())A(()C())) adalah pohon dengan akar A dan subpohon kiri (()B()) dan subpohon kanan (()C()) */

void printPostorder(BinTree p){
    if (isTreeEmpty(p)){
        printf("()");
    }
    else{
        printf("(");
        printPostorder(LEFT(p));
        printPostorder(RIGHT(p));
        printf("%d", ROOT(p));
        printf(")");
    }
    
}
/* I.S. p terdefinisi */
/* F.S. Semua simpul p sudah dicetak secara postorder: pohon kiri, pohon kanan, dan akar. 
   Setiap pohon ditandai dengan tanda kurung buka dan kurung tutup (). 
   Pohon kosong ditandai dengan ().
   Tidak ada tambahan karakter apa pun di depan, tengah, atau akhir. */
/* Contoh: 
   (()()A) adalah pohon dengan 1 elemen dengan akar A
   ((()()B)(()()C)A) adalah pohon dengan akar A dan subpohon kiri (()()B) dan subpohon kanan (()()C) */

void printTree(BinTree p, int h){
   recPrintTree(p, h, 0);
}

void recPrintTree(BinTree p, int h, int dep){
    if(!isTreeEmpty(p)){
        int i;
        for(i = 0; i < h*dep; i++){
            printf(" ");
        }
        printf("%d\n", ROOT(p));
        recPrintTree(LEFT(p), h, dep+1);
        recPrintTree(RIGHT(p), h, dep+1);
    }
}

/* I.S. p terdefinisi, h adalah jarak indentasi (spasi) */
/* F.S. Semua simpul p sudah ditulis dengan indentasi (spasi) */
/* Penulisan akar selalu pada baris baru (diakhiri newline) */
/* Contoh, jika h = 2: 
1) Pohon preorder: (A()()) akan ditulis sbb:
A
2) Pohon preorder: (A(B()())(C()())) akan ditulis sbb:
A
  B
  C
3) Pohon preorder: (A(B(D()())())(C()(E()()))) akan ditulis sbb:
A
  B
    D
  C
    E
Note: Anda boleh membuat fungsi tambahan untuk membuat implementasi fungsi ini jika diperlukan
*/

boolean isEqual(BinTree p1, BinTree p2){
    if (isTreeEmpty(p1) && isTreeEmpty(p2)){
        return true;
    }
    else if (!isTreeEmpty(p1) && isTreeEmpty(p2) || isTreeEmpty(p1) && !isTreeEmpty(p2)){
        return false;
    }
    else{
        if (ROOT(p1) == ROOT(p2)){
            return isEqual(LEFT(p1), LEFT(p2)) && isEqual(RIGHT(p1), RIGHT(p2));
        }
        else{
            return false;
        }
    }
}
/* I.S. p1 dan p2 terdefinisi */
/* F.S. Mengirimkan true jika struktur dan nilai node pada p1 dan p2 identik, false jika tidak */


int getMaximumDepth(BinTree p){
    int dep;
    if(isTreeEmpty(p)){
        return 0;
    }
    else if(isOneElmt(p)){
        return 1;
    }
    else{
        return (getMaximumDepth(LEFT(p))> getMaximumDepth(RIGHT(p)))? 1+getMaximumDepth(LEFT(p)):1+getMaximumDepth(RIGHT(p));
    }
}
/* I.S. p terdefinisi */
/* F.S. Mengembalikan kedalaman maksimum pohon biner p */
/* Kedalaman maksimum adalah panjang lintasan dari akar ke simpul daun terjauh */
/* Jika pohon kosong, maka kedalaman = 0 */

BinTree createBinSearchTreeFromSortedArray(ElType* arr, ElType start, ElType end) {
    if (start > end) {
        return NULL;
    }

    int mid = (start + end) / 2; 
    BinTree root = newTreeNode(arr[mid]); 

    LEFT(root) = createBinSearchTreeFromSortedArray(arr, start, mid - 1);
    RIGHT(root) = createBinSearchTreeFromSortedArray(arr, mid + 1, end);

    return root; 
}

/* Mengembalikan pohon biner yang seimbang (balanced) dibangun dari array yang terurut */
/* arr terdefinisi dan tidak kosong, start dan end adalah indeks awal dan akhir array */
/* arr merupakan array berisi ElType yang terurut menaik (ascending) */
/* dipastikan semua elemen pada array unik */
/* Pilih elemen tengah dari array (indeks mid = (start + end) / 2) sebagai akar pohon. */
/* Pohon yang dihasilkan adalah Binary Search Tree(BST), di mana setiap node kiri lebih kecil dari parent node,
   dan setiap node kanan lebih besar dari parent node. */
/* Misalnya, jika array [1, 2, 3, 4, 5], pohon yang dihasilkan adalah:
    3
   / \
  1   4
   \   \
    2    5
*/


int countNodes(BinTree p){
    if (isTreeEmpty(p)){
        return 0;
    }
    else if (isOneElmt(p)){
        return 1;
    }
    else{
        return 1+countNodes(RIGHT(p)) + countNodes(LEFT(p));
    }
}
/* p terdefinisi, p adalah pohon biner yang mungkin kosong */
/* Mengembalikan jumlah seluruh node dalam pohon biner p */
/* Contoh:
   Misalkan pohon biner p adalah sebagai berikut:
       1
      / \
     2   3
    / \
   4   5

   Panggilan fungsi: countNodes(p)

   Output: 5
   Penjelasan: Pohon ini memiliki 5 simpul (1, 2, 3, 4, 5)
*/

boolean findPathToElement(BinTree p, ElType target, ElType* path, int* pathLength) {
    if (p == NULL) {
        return false;
    }

    path[*pathLength] = ROOT(p);
    (*pathLength)++;

    if (ROOT(p) == target) {
        return true;
    }
    if (LEFT(p) && findPathToElement(LEFT(p), target, path, pathLength)) {
        return true;
    }
    if (RIGHT(p) && findPathToElement(RIGHT(p), target, path, pathLength)) {
        return true;
    }
    (*pathLength)--;
    return false;
}

void printPathToElement(BinTree p, ElType target) {
    ElType path[100];
    int pathLength = 0;

    boolean found = findPathToElement(p, target, path, &pathLength);
    if (!found) {
        printf("-1\n");
    } else {
        for (int i = 0; i < pathLength; i++) {
            printf("%d", path[i]);
            if (i < pathLength - 1) {
                printf(" -> ");
            }
        }
        printf("\n");
    }
}