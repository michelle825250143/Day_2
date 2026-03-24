#include <stdio.h>

int main() {
    int x;
    int y;
    int subtraction;

    printf("Enter the first number: ");
    scanf("%d", &x);
    printf("Enter the second number: ");
    scanf("%d", &y);

    subtraction = x - y;

    printf("The result of %d - %d is: %d\n", x, y, subtraction);

    return 0;
}