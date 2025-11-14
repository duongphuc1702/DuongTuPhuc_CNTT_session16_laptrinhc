#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    int freq[256] = {0}; 
    int printed[256] = {0}; 

    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char c = str[i];
        if (!printed[c]) {         
            printf("%c: %d\n", c, freq[c]);
            printed[c] = 1;       
        }
    }

    return 0;
}

