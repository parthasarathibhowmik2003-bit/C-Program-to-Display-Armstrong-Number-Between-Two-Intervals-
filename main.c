#include <stdio.h>
#include <math.h>

int main() {
    int low, high, n, temp, remainder, digits;
    double result;

    printf("Enter lower interval: ");
    scanf("%d", &low);
    printf("Enter upper interval: ");
    scanf("%d", &high);

    printf("\nArmstrong Numbers between %d and %d:\n", low, high);

    for (n = low; n <= high; n++) {
        temp = n;
        digits = 0;
        result = 0;

        // Count digits
        while (temp != 0) {
            digits++;
            temp /= 10;
        }

        // Calculate Armstrong sum
        temp = n;
        while (temp != 0) {
            remainder = temp % 10;
            result += pow(remainder, digits);
            temp /= 10;
        }

        if ((int)result == n)
            printf("%d\n", n);
    }

    return 0;
}
