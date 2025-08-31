#include "stack.h"
#include "boolean.h"
#include <stdio.h>

int main() {
    int N;
    Stack S;
    char ch;
    infotype X;
    boolean valid = true;
    
    // Inisialisasi stack
    CreateEmpty(&S);
    
    // Membaca panjang urutan dan urutan kurung
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf(" %c", &ch);
        
        if (ch == '(' || ch == '[' || ch == '{') {
            // Tambahkan kurung buka ke stack
            Push(&S, ch);
        } else if (ch == ')' || ch == ']' || ch == '}') {
            // Jika stack kosong saat menemukan kurung tutup, urutan tidak valid
            if (IsEmpty(S)) {
                valid = false;
                break;
            } else {
                // Ambil kurung teratas dari stack
                Pop(&S, &X);
                
                // Cek apakah kurung teratas adalah pasangan yang sesuai
                if ((ch == ')' && X != '(') ||
                    (ch == ']' && X != '[') ||
                    (ch == '}' && X != '{')) {
                    valid = false;
                    break;
                }
            }
        }
    }
    
    // Jika masih ada elemen di stack setelah seluruh proses, urutan tidak valid
    if (!IsEmpty(S)) {
        valid = false;
    }
    
    // Output hasil
    if (valid) {
        printf("Valid\n");
    } else {
        printf("Invalid\n");
    }
    
    return 0;
}
