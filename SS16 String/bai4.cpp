#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "HelloWorld";
    char ch;
    int count = 0;

    printf("Nhập một ký tự bất kỳ: ");
    scanf(" %c", &ch);

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("Ký tự '%c' xuất hiện %d lần trong chuỗi \"%s\"\n", ch, count, str);
    return 0;
}