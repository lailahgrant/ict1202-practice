#include <stdio.h>
int main()
{
    float num1, num2, result; //sum, diff, product, remainder, quotient
    int option;

    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    printf("\nOperaions Available: ");
    printf("\nChoose one option (1-4)\n1-Add,\t2-Subtract,\t3-Divide,\t4-Multiply\n");
    scanf("%d", &option);

    if(option == 1)
    {
        result = num1 + num2;
        printf("Sum of %.1f and %.1f = %.1f",num1, num2, result);
    }
    else if(option == 2)
    {
        result = num1 - num2;
        printf("Difference of %.1f and %.f = %.1f", num1, num2, result);
    }
    else if(option == 3)
    {
        result = num1 / num2;
        printf("Quotient of %.1f and %.1f = %.1f", num1, num2, result);
    }
    else if(option == 4)
    {
        result = num1 * num2;
        printf("Product of %.1f and %.1f = %.1f", num1, num2, result);
    }
    else
    {
        printf("Invalid Input Option");
    }

    //printf("\nResult = %.1f", result);

    return 0;
}
