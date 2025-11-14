#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char ch;

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);

    int i, j = 0;
    char result[200];

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';

    printf("%s", result);

    return 0;
}

