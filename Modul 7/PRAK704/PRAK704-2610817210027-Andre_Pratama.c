#include <stdio.h>
#include <string.h>

int main(void) {
    char deskripsi[4096];
    fgets(deskripsi, sizeof deskripsi, stdin);
    deskripsi[strcspn(deskripsi, "\r\n")] = '\0';

    if (strlen(deskripsi) > 20) {
        printf("%.20s...\n", deskripsi);
    } else {
        puts(deskripsi);
    }
    return 0;
}
