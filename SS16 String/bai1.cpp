#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    size_t len;

    printf("Nhập một chuỗi bất kỳ: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    printf("Chuỗi bạn vừa nhập là: \"%s\"\n", str);
    printf("Độ dài chuỗi là: %zu ký tự\n", len);

    return 0;
}