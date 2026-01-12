#include <stdio.h>

int main() {
    int first, n, diff;
    printf("Enter the first term: ");
    scanf("%d", &first);

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Enter the common difference: ");
    scanf("%d", &diff);

    printf("The Arithmetic Progression is:\n");

    for(int i = 0; i < n; i++) {
        printf("%d ", first + i * diff);
    }

    return 0;
}