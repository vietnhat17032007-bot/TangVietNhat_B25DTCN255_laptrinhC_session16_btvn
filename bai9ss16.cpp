#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";
    char ch;
    char result[100];
    int j = 0;

    printf("Nhap mot ky tu: ");
    scanf(" %c", &ch);

    str[strcspn(str, "\n")] = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] != ch) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, result);

    return 0;
}

