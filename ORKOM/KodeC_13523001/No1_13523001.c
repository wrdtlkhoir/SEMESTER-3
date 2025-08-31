#include <stdio.h>
#include <stdlib.h>

void trap() {
    printf("Zonk.\n");
    exit(1);
}

void Monitoring(int *input) {
    int hasil[] = {1, 3, 5, 7, 9, 10};
    for (int i = 0; i < 6; i++) {
        if (input[i] != hasil[i]) {
            trap();
        }
    }
    //jawaban benar akan muncul berikut
    printf("Huh? You're not bad for a beginner... Let's try the next one. What is the powerhouse of cell?\n");
}

int main() {
    int input[6];
    printf("Let us begin the first trial. What's 9 + 10?\n");
    for (int i = 0; i < 6; i++) {
        if (scanf("%d", &input[i]) != 1) {
            trap();
        }
    }
    Monitoring(input);
    return 0;
}