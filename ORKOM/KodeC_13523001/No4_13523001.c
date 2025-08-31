#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h> 

unsigned char key[6];
unsigned char target[] = {0x70, 0x65, 0x72, 0x66, 0x65, 0x63, 0x74, 0x20, 0x73, 0x61, 0x63, 0x72, 0x69, 0x66, 0x69, 0x63, 0x65, 0x2e, 0x20, 0x73, 0x75, 0x6d, 0x20, 0x63, 0x68, 0x61, 0x6d, 0x67, 0x6f, 0x20, 0x6c, 0x6f, 0x76, 0x65, 0x20, 0x64, 0x69, 0x76, 0x65};  // target kalimat "perfect sacrifice. sum chamgo love dive" 

void trap() {
    printf("Zonk.\n");
    exit(1);
}

void java_adalah_key() {
    unsigned char temp_key[] = {0x62, 0x64, 0x58, 0x64, 0x5A, 0x68};
    for (int i = 0; i < 6; i++) {
        key[i] = temp_key[i];
    }
}

void what_is_this(const char *input, unsigned char *output, int length) {
    for (int i = 0; i < length; i++) {
        output[i] = input[i] ^ key[i % 6]; 
    }
}

void Senbonzakura() {
    char *input;                   
    unsigned char *output;         
    int length = 0;                
    bool valid = true;             
    java_adalah_key();            
    printf("Masukkan input: ");
    size_t size = 128;
    input = (char *)malloc(size);
    getline(&input, &size, stdin);
    length = strlen(input);
    if (input[length - 1] == '\n') {
        input[length - 1] = '\0';
        length--;
    }
    if (length != sizeof(target) / sizeof(target[0])) {
        free(input); 
        trap();
    }
    output = (unsigned char *)malloc(length);
    what_is_this(input, output, length);
    for (int i = 0; i < length; i++) {
        unsigned char output2 = output[i] ^ key[i % 6]; 
        if (output2 != target[i]) { 
            valid = false; 
        }
    }
    if (valid) {
        printf("Jawaban Anda Benar!\n");
    } else {
        free(input);
        free(output);
        trap();
    }
    free(input);
    free(output);
}

int main() {
    Senbonzakura(); 
    return 0;
}
