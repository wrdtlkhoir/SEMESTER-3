#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void trap() {
    printf("Zonk.\n");
    exit(1);
}

//cek jumlah inputan brp angka
void feel_like_eleven(char *input) {
    int count = 0;
    char temp[256];
    strcpy(temp, input); 
    char *token = strtok(temp, " "); 
    while (token != NULL) {
        count++;
        token = strtok(NULL, " ");
    }
    if (count <= 6) { 
        trap();
    }
}

void Eleven(char *input) {
    int num[7];
    char temp[256];
    strcpy(temp, input); 
    char *token = strtok(temp, " ");
    int i = 0;
    while (token != NULL && i < 7) {
        num[i++] = atoi(token);
        token = strtok(NULL, " ");
    }
    if (i != 7) {
        trap();
    }
    if (num[0] != 29 || num[1] != 70) {
        trap();
    }
    for (int n = 2; n < 7; n++) {
        if (num[n] != 2 * num[n-1] + num[n-2]) {
            trap();
        }
    }
    //jawaban benar akan muncul berikut
    printf("It looks like you're getting the hang of things. This next one should really test your strength\n");
}

int main() {
    char input[256];
    printf("Huh? You're not bad for a beginner... Let's try the next one. What is the powerhouse of the cell?\n");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0'; 
    feel_like_eleven(input); 
    Eleven(input);         
    return 0;
}