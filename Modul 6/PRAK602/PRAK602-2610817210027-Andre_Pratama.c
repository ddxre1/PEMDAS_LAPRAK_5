#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int zetsu[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &zetsu[i]);
        zetsu[i] *= i + 1;
    }
    for (int i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", zetsu[i]);
    }
    printf("\n");
    return 0;
}
