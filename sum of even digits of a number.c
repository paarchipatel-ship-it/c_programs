#include <stdio.h>

int main() {
    int n, digit, sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    for(; n != 0; n /= 10) {
        digit = n % 10;
        if(digit % 2 == 0)
            sum += digit;
    }

    printf("Sum of even digits = %d", sum);
    return 0;
}