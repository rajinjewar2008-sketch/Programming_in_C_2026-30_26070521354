// Exp 10: Mean, variance and deviation of an array
#include <stdio.h>
#include <math.h>

int main()
{
    float arr[100], sum = 0.0, mean, variance, deviation;
    int i, N;

    printf("Enter the number of values: ");
    scanf("%d", &N);
    printf("Enter values : ");
    for (i = 0; i < N; i++)
        scanf("%f", &arr[i]);

    for (i = 0; i < N; i++)
        sum = sum + arr[i];
    mean = sum / N;

    sum = 0.0;
    for (i = 0; i < N; i++)
        sum = sum + ((arr[i] - mean) * (arr[i] - mean));

    variance = sum / N;
    deviation = sqrt(variance);

    printf("Mean = %.2f\nVariance = %.2f\nDeviation = %.2f\n",
           mean, variance, deviation);
    return 0;
}
