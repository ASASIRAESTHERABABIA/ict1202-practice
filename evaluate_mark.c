#include <stdio.h>

int main()
{
    int marks;
    printf("Enter student marks: ");

    if (scanf("%d", &marks) != 1)
    {
        printf("Error: Invalid input for marks!\n");
        return 1;
    }

    if (marks >= 50 && marks <= 100)
    {
        printf("YOU HAVE PASSED!");
        printf("\nCongratulations!!!\n");
    }
    else if (marks >= 0 && marks <= 49)
    {
        printf("YOU HAVE FAILED!");
        printf("\nYou can try again!!!\n");
    }
    else
    {
        printf("Invalid marks!!!\nEnter marks between 0-100\n");
    }

    return 0;
}
