#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100] = "hello world";
    int count = 0;

    for (int i = 0; i < strlen(str); i++) {
        if ((i == 0 && str[i] != ' ') || 
            (str[i] != ' ' && str[i-1] == ' ')) {
            count++;
        }
    }

    printf("So tu trong chuoi: %d\n", count);

    return 0;
}


