//Input a number and check whether it is a palindrome or not.
#include <stdio.h>
int main()
{
    int n, rem, rev = 0, temp;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    if (temp == rev)
    {
        printf("%d is a Palindrome Number.", temp);
    }
    else
    {
        printf("%d is not a Palindrome Number.", temp);
    }
    return 0;
}
