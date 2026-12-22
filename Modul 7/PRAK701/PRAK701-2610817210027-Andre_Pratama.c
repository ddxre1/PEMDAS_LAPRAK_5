#include <stdio.h>
#include <string.h>

int main(void) {
    char depan[256], belakang[256], lengkap[512];
    printf("Nama Depan : ");
    fgets(depan, sizeof depan, stdin);
    printf("Nama Belakang : ");
    fgets(belakang, sizeof belakang, stdin);
    depan[strcspn(depan, "\r\n")] = '\0';
    belakang[strcspn(belakang, "\r\n")] = '\0';

    strcpy(lengkap, depan);
    strcat(lengkap, " ");
    strcat(lengkap, belakang);
    int panjang = 0;
    for (int i = 0; lengkap[i] != '\0'; i++) {
        if (lengkap[i] != ' ') panjang++;
    }
    printf("Nama Lengkap : %s\n", lengkap);
    printf("Panjang Nama (tanpa spasi) : %d\n", panjang);
    return 0;
}
