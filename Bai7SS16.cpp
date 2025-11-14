#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "Xin chao nha dtp@gmail..<3";

    int letter = 0, digit = 0, special = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            letter++;
        }
        else if (isdigit(str[i])) {
            digit++;
        }
        else if (str[i] != ' ') {
            special++;
        }
    }

    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}

