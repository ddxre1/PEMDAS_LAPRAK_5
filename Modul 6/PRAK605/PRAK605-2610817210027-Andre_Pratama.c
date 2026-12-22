#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int a[n][n], b[n][n];

    puts("Matriks A");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    puts("Matriks B");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    puts("Matriks AXB");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int jumlah = 0;
            for (int k = 0; k < n; k++) {
                jumlah += a[i][k] * b[k][j];
            }
            if (j > 0) printf(" ");
            printf("%d", jumlah);
        }
        printf("\n");
    }
    return 0;
}
