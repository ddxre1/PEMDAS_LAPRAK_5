#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char kalimat[4096];
    int vokal = 0, konsonan = 0;
    printf("Kalimat : ");
    fgets(kalimat, sizeof kalimat, stdin);

    for (int i = 0; kalimat[i] != '\0'; i++) {
        int huruf = tolower((unsigned char)kalimat[i]);
        if (strchr("aiueo", huruf)) {
            vokal++;
        } else if (isalpha(huruf)) {
            konsonan++;
        }
    }
    printf("Jumlah Vokal : %d\n", vokal);
    printf("Jumlah Konsonan : %d\n", konsonan);
    return 0;
}
