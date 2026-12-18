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
    printf("\n1-Add,\t2-Subtract,\t3-Divide,\t4-Multiply\n");
    printf("\nEnter your option here: ");
    scanf("%d", &option);

    switch(option)
    {
        case 1:
            result = num1 + num2;
            printf("Sum of %.1f + %.1f = %.1f\n",num1, num2, result);
            break;

        case 2:
            result = num1 - num2;
            printf("Differnce of %.1f - %.1f = %.1f\n", num1, num2, result);
            break;

        case 3:
            result = num1 / num2;
            printf("Quotient of %.1f / %.1f = %.1f\n", num1, num2, result);
            break;

        case 4:
            result = num1 * num2;
            printf("Product of %.1f * %.1f = %.1f\n", num1, num2, result);
            break;

        default:
            printf("Invalid Input!!!\nEnter options 1-4");
    }


    //printf("\nResult = %.1f", result);

    return 0;
}
