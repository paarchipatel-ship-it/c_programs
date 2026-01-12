#include <stdio.h>

int main() {
    int month;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    if (month == 12 || month == 1 || month == 2)
        printf("Winter Season");
    else if (month == 3 || month == 4 || month == 5)
        printf("Summer Season");
    else if (month == 6 || month == 7 || month == 8)
        printf("Monsoon Season");
    else if (month == 9 || month == 10 || month == 11)
        printf("Autumn Season");
    else
        printf("Invalid Month");

    return 0;
}