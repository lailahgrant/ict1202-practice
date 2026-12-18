#include <stdio.h>
int main()
{
    int num1, num2, sum, diff, product, remainder;
    float quotient;

    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    remainder = num1 % num2;
    quotient = (float)num1 / num2;

    printf("\nAddition: %d + %d = %d\n", num1, num2, sum);
    printf("Subtraction: %d - %d = %d\n", num1, num2, diff);
    printf("Multiplication: %d * %d = %d\n", num1, num2, product);
    printf("Modular: %d %% %d = %d\n", num1, num2, remainder);
    printf("Division: %d / %d = %.1f\n", num1, num2, quotient);

    return 0;
}


