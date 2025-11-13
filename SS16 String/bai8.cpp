#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[] = "hello world this is c";
    int i;

    if (isalpha(str[0])) {
        str[0] = toupper(str[0]);
    }

    for (i = 1; i < strlen(str); i++) {
        if (str[i - 1] == ' ' && isalpha(str[i])) {
            str[i] = toupper(str[i]);
        }
    }

    printf("Chuỗi sau khi viết hoa: %s\n", str);
    return 0;
}