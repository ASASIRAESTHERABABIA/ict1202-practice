#include <stdio.h>

int main()
{
    float num1, num2, sum, diff, product, quotient;
    int choice;

    printf("Enter the first number: ");
    scanf("%f", &num1);
    printf("Enter the second number: ");
    scanf("%f", &num2);

    printf("\nAVAILABLE OPERATIONS:");
    printf("\n1-ADD, 2-SUBTRACT, 3-MULTIPLY, 4-DIVIDE");
    printf("\n\nEnter the choice 1-4: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            sum = num1 + num2;
            printf("%.1f + %.1f = %.1f\n", num1, num2, sum);
            break;
        case 2:
            diff = num1 - num2;
            printf("%.1f - %.1f = %.1f\n", num1, num2, diff);
            break;
        case 3:
            product = num1 * num2;
            printf("%.1f x %.1f = %.1f\n", num1, num2, product);
            break;
        case 4:
            if (num2 == 0)
            {
                printf("Error: Cannot divide by zero!\n");
            }
            else
            {
                quotient = num1 / num2;
                printf("%.1f / %.1f = %.1f\n", num1, num2, quotient);
            }
            break;
        default:
            printf("Invalid choice!!!\nEnter the correct choice between 1-4\n");
    }

    return 0;
}
