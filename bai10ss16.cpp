#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "bcdac";
    int freq[256] = {0};

    for (int i = 0; i < strlen(str); i++) {
        freq[(unsigned char)str[i]]++;
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("%c: %d\n", i, freq[i]);
        }
    }

    return 0;
}

