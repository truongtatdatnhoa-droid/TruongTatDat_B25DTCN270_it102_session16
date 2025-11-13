#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[] = "Hello World 123!";
    int count = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            count++;
        }
    }

    printf("Số ký tự là chữ cái trong chuỗi: %d\n", count);
    return 0;
}