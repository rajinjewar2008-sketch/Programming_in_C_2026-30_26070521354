// Exp 17: Prime and Armstrong checks using functions and math.h
#include <stdio.h>
#include <math.h>

// Returns 1 if number is prime, otherwise 0
int is_prime(int number) {
    if (number < 2)
        return 0;
    int limit = (int)sqrt(number);
    for (int i = 2; i <= limit; i++)
        if (number % i == 0)
            return 0;
    return 1;
}

// Returns 1 if n is an Armstrong number, otherwise 0
int is_armstrong(int n) {
    if (n <= 0)
        return 0;
    int temp = n;
    int sum = 0;
    int k = (int)log10(n) + 1;      // number of digits

    while (temp > 0) {
        int digit = temp % 10;
        sum += (int)round(pow(digit, k));
        temp /= 10;
    }
    return (sum == n);
}

int main() {
    int n;
    scanf("%d", &n);

    if (is_prime(n))
        printf("%d is prime\n", n);
    else
        printf("%d is not prime\n", n);

    if (is_armstrong(n))
        printf("%d is Armstrong\n", n);
    else
        printf("%d is not Armstrong\n", n);

    return 0;
}
