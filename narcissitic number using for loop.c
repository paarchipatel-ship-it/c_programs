#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, digits = 0, sum = 0, remainder;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    for(int t = temp; t != 0; t /= 10)
        digits++;

    temp = n;
    for(; temp != 0; temp /= 10) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
    }
    if(sum == n)
        printf("%d is a Narcissistic (Armstrong) number", n);
    else
        printf("%d is not a Narcissistic number", n);

    return 0;
}