#include <stdio.h>
#include <math.h>

int main() {
    int n;
    float arr[100], sum = 0, mean, variance = 0, deviation;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum = sum + arr[i];
    }

    mean = sum / n;

    for (int i = 0; i < n; i++) {
        variance = variance + (arr[i] - mean) * (arr[i] - mean);
    }

    variance = variance / n;
    deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}