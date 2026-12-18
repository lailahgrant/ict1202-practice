#include <stdio.h>
int main()
{
    int marks;
    printf("Enter Student Marks: ");
    scanf("%d", &marks);

    if(marks >= 80 && marks <= 100)
    {
        printf("GRADE: A");
        printf("\nCongratulations, you passed!");
    }
    else if(marks >= 70 && marks <= 79)
    {
        printf("GRADE: B");
        printf("\nCongratulations, you passed!");
    }
    else if(marks >= 60 && marks <= 69)
    {
        printf("GRADE: C");
        printf("\nYou passed!");
    }
    else if(marks >= 50 && marks <= 59)
    {
        printf("GRADE: D");
        printf("\nFair Performance!");
    }
    else if(marks >=0 && marks <= 49)
    {
        printf("GRADE: F");
        printf("\nSorry, you got a retake!");
    }
    else
    {
        printf("Invalid Input!!!\nMarks have to be between 0 and 100");
    }

    return 0;

}
