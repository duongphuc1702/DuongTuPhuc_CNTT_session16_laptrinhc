#include<stdio.h>
#include <stdio.h>
#include <ctype.h>  

int main() {
    char str[] = "Hello 123 World!";  
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {  
            count++;
        }
    }

    printf("So ky tu la chu cai: %d", count);

    return 0;
}

