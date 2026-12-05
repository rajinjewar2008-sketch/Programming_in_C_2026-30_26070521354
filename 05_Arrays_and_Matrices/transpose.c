// Exp 12: Transpose of a square matrix
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", a[j][i]);
            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
