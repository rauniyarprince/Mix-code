#include <stdio.h>

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Modulus");

    printf("\nEnter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Result = %d", a+b);
            break;

        case 2:
            printf("Result = %d", a-b);
            break;

        case 3:
            printf("Result = %d", a*b);
            break;

        case 4:
            if(b != 0)
                printf("Result = %d", a/b);
            else
                printf("Cannot divide by zero");
            break;

        case 5:
            if(b != 0)
                printf("Result = %d", a%b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}