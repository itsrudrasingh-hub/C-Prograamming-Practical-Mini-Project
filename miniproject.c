#include <stdio.h>

void printNumbers(int n)
{
    int i;
    for(i = 1; i <= n; i++)
        printf("%d ", i);
}

void printEven(int n)
{
    int i;
    for(i = 1; i <= n; i++)
        if(i % 2 == 0)
            printf("%d ", i);
}

void printOdd(int n)
{
    int i;
    for(i = 1; i <= n; i++)
        if(i % 2 != 0)
            printf("%d ", i);
}

int main()
{
    int choice, n;

    printf("Enter value of N: ");
    scanf("%d", &n);

    printf("\n1. Print numbers from 1 to N");
    printf("\n2. Print even numbers up to N");
    printf("\n3. Print odd numbers up to N");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printNumbers(n);
            break;
        case 2:
            printEven(n);
            break;
        case 3:
            printOdd(n);
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}