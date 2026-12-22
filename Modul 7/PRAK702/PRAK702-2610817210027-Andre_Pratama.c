#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char kata[4096];
    scanf("%4095s", kata);
    int n = strlen(kata);
    for (int i = 0; i < n; i++) {
        kata[i] = tolower((unsigned char)kata[i]);
    }
    int palindrom = 1;
    for (int i = 0; i < n / 2; i++) {
        if (kata[i] != kata[n - 1 - i]) {
            palindrom = 0;
            break;
        }
    }
    if (palindrom) {
        printf("Kata '%s' adalah palindrom\n", kata);
    } else {
        printf("Kata '%s' bukan palindrom\n", kata);
    }
    return 0;
}
