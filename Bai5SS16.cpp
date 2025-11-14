#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int count = 0;

    printf("Nhap chuoi: ");
    fgets(str, 200, stdin);

    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);
    int word = 0;

    for (int i = 0; i < len; i++) {
        if (str[i] != ' ' &&word == 0) {
            count++;
            word = 1;
        } 
        else if (str[i] == ' ') {
            word = 0;
        }
    }

    printf("%d\n", count);

    return 0;
}

