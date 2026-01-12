#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);

    for(int i = 0; i <= 127; i++)
        printf("ASCII of %c = %d\n", i, i);

    return 0;
}