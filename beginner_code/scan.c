#include <stdio.h>

int main()
{
    int num1, num2, sum;
    printf("Welcome to the Sum Calculator\n");
    printf("Enter the First Digit: ");
    scanf("%d", &num1);

    printf("Enter the Second Digit: ");
    scanf("%d", &num2);

    sum = num1+num2;
    printf("%d", sum);
}