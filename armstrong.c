#include <stdio.h>
#include <math.h>

int main() {
    int n = 153, sum = 0, temp, digits = 0;
    temp = n;

    // Count number of digits
    while (temp != 0) {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    // Calculate sum of digits raised to the power of digits
    while (temp != 0) {
        int rem = temp % 10;
        sum += pow(rem, digits);
        temp = temp / 10;
    }

    if (sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}
