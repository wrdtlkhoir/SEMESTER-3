#include <stdio.h>
#include "mesinkata.h"
#include "mesinkarakter.h"

// Fungsi untuk menghitung panjang string
int stringLength(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

// Fungsi untuk menginisialisasi kata angka
Word initializeWord(char str[]) {
    Word word;
    word.Length = stringLength(str);  // Menggunakan fungsi stringLength
    for (int i = 0; i < word.Length; i++) {
        word.TabWord[i] = str[i];
    }
    return word;
}

// Fungsi untuk membandingkan dua objek Word
boolean compareString(Word word1, Word word2) {
    if (word1.Length != word2.Length) {
        return false;
    }
    for (int i = 0; i < word1.Length; i++) {
        if (word1.TabWord[i] != word2.TabWord[i]) {
            return false;
        }
    }
    return true;
}

// Fungsi utama
int main() {
    int num = 0; // Menyimpan angka yang dihasilkan
    int lastNum = -1; // Menyimpan angka satuan terakhir
    boolean needSpace = false;
    boolean isRatus = false; // Flag untuk ratus
    boolean isPuluh = false; // Flag untuk puluh

    // Inisialisasi kata-kata angka
    Word words[20];
    char *numberStrings[] = {
        "nol", "satu", "dua", "tiga", "empat",
        "lima", "enam", "tujuh", "delapan", "sembilan",
        "sepuluh", "sebelas", "belas", "puluh",
        "seratus", "ratus", "seribu", "ribu"
    };

    // Mengisi array words dengan representasi angka
    for (int i = 0; i < 18; i++) {
        words[i] = initializeWord(numberStrings[i]);
    }

    // Membaca input
    STARTWORD();
    while (!EndWord) {
        boolean isNum = false;

        // Mencocokkan currentWord dengan kata angka
        for (int i = 0; i < 18; i++) {
            if (compareString(words[i], currentWord)) {
                if (i < 10) { // Angka 0-9
                    lastNum = i;
                    if (isPuluh) {
                        num += i;
                        isPuluh = false;
                    } else if (isRatus) {
                        num += i;
                        isRatus = false;
                    } else {
                        num += i;
                    }
                } else if (i == 10) { // Sepuluh
                    num += 10;
                } else if (i == 11) { // Sebelas
                    num += 11;
                } else if (i == 12) { // Belas
                    if (lastNum > 0) {
                        num += lastNum + 10 - lastNum;
                    }
                } else if (i == 13) { // Puluh
                    if (lastNum > 0) {
                        num += (lastNum * 10) - lastNum;
                    }
                    isPuluh = true;
                } else if (i == 14) { // Seratus
                    num += 100;
                } else if (i == 15) { // Ratus
                    if (lastNum > 0) {
                        num += (lastNum * 100) - lastNum;
                    }
                    isRatus = true;
                }
                isNum = true;
                break;
            }
        }

        // Jika tidak ada angka, cetak num yang sudah ada
        if (!isNum) {
            if (num > 0) {
                printf("%d", num);
                printf(" ");
                needSpace = true;
                num = 0;
                lastNum = -1;
                isPuluh = false;
                isRatus = false;
            }

            // Cetak kata yang tidak dikenali
            for (int i = 0; i < currentWord.Length; i++) {
                printf("%c", currentWord.TabWord[i]);
            }
            printf(" ");
        }
        ADVWORD();
    }

    // Cetak angka terakhir jika ada
    if (num > 0) {
        printf("%d", num);
    }

    printf("\n");
    return 0;
}
