
#include <stdio.h>

int main()
{
    int n, i, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not possible.");
    }
    else
    {
        printf("%d! = ", n);

        for (i = n; i >= 1; i--)
        {
            printf("%d", i);
            fact = fact * i;

            if (i > 1)
            {
                printf(" x ");
            }
        }

        printf(" = %d", fact);
    }

    return 0;
}
