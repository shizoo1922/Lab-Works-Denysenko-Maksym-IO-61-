#include <stdio.h>

int main() {
    int n;
    long long operations = 0;

    double S = 1.0;
    double power = 1.0;
    double sign = 1.0;

    printf("Enter n: ");
    scanf("%d", &n);

    operations += 3;

    for (int i = 1; i <= n; i++) {
        operations += 2;

        power = power / 3.0;
        sign = -sign;
        operations += 4;

        S = S + sign * power / (2.0 * i + 1);
        operations += 6;
    }

    operations += 2;

    printf("Result: %.7f\n", S);
    printf("Operations: %lld\n", operations);

    return 0;
}
