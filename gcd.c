// Calculate the greatest common divisor (GCD) of two integers.
#include <stdio.h>

int gcd(int a, int b);

int main(void) {
    int a, b;

    printf("Enter the first value: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the second value: ");
    if (scanf("%d", &b) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int result = gcd(a, b);
    printf("The GCD of %d and %d is %d.\n", a, b, result);

    return 0;
}

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
