#include <stdio.h>

int main(void) {
    double x, y;
    int defined = 1;

    printf("Enter x: ");

    if (scanf("%lf", &x) == 1) {
        if (x < -1) {
            y = 15 * x - 2;
        }
        else if (x < 0) {
            defined = 0;
        }
        else if (x <= 8) {
            y = -3 * x * x / 5 + 9;
        }
        else if (x < 16) {
            defined = 0;
        }
        else {
            y = -3 * x * x / 5 + 9;
        }

        if (defined == 1) {
            printf("y = %.6g\n", y);
        }
        else {
            printf("Function is not defined");
        
        }
    
    
    }
    else {
        printf("Invalid input");
    }

    return 0;
}
