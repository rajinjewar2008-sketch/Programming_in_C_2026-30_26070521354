// Exp 9: Sum of digits of a five-digit number
#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    if (n >= 10000 && n <= 99999) {
        int sum = 0;
        int temp = n;

        while (temp > 0) {
            sum = sum + temp % 10;
            temp = temp / 10;
        }
        printf("%d\n", sum);
    } else {
        printf("Invalid input\n");
    }
    return 0;
}
