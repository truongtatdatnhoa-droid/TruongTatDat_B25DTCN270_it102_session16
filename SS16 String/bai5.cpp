#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world this is C";
    int count = 0, i;

    for (i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            count++;
        }
    }

    printf("Số từ trong chuỗi là: %d\n", count);
    return 0;
}