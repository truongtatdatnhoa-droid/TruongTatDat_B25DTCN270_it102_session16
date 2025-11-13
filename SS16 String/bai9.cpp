#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char ch;
    int i, j = 0;
    char result[100];

    printf("Nhập ký tự cần xóa: ");
    scanf(" %c", &ch);

    for (i = 0; i < strlen(str); i++) {
        if (str[i] != ch) {
            result[j++] = str[i];
        }
    }

    result[j] = '\0';

    printf("Chuỗi sau khi xóa '%c': %s\n", ch, result);
    return 0;
}