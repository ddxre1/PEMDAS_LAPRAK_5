#include <stdio.h>
#include <string.h>

int main(void) {
    char kode[4096], pesan[4096];
    fgets(kode, sizeof kode, stdin);
    fgets(pesan, sizeof pesan, stdin);
    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    if (strlen(kode) != strlen(pesan)) {
        puts("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }
    int bintang = 0, pagar = 0;
    for (int i = 0; kode[i] != '\0'; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            putchar(' ');
        } else if (kode[i] == pesan[i]) {
            putchar('*');
            bintang++;
        } else {
            putchar('#');
            pagar++;
        }
    }
    printf("\n* = %d\n# = %d\n", bintang, pagar);
    puts(bintang >= pagar ? "Pesan Asli" : "Pesan Palsu");
    return 0;
}
