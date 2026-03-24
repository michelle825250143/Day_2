#include <stdio.h>

int main() {
    int x;
    int y;
    int multiplication;

    printf("Enter the first number: ");
    scanf("%d", &x);
    printf("Enter the second number: ");
    scanf("%d", &y);

    multiplication = x * y;

    printf("The multiplication of %d and %d is: %d\n", x, y, multiplication);

    return 0;
}