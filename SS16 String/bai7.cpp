#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int letters = 0, digits = 0, specials = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            letters++;
        } else if (isdigit(str[i])) {
            digits++;
        } else if (!isspace(str[i])) {
            specials++;
        }
    }

    printf("Số ký tự là chữ cái: %d\n", letters);
    printf("Số ký tự là chữ số: %d\n", digits);
    printf("Số ký tự đặc biệt: %d\n", specials);

    return 0;
}