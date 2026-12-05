// Exp 11: Sum of positive and negative elements of an array
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int pos = 0, neg = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0)
            pos += arr[i];
        else if (arr[i] < 0)
            neg += arr[i];
    }
    printf("%d\n", pos);
    printf("%d\n", neg);
    return 0;
}
