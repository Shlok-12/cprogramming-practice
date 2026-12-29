//Input a positive integer N and calculate the sum of all natural numbers from 1 to N.
#include <stdio.h>
int main() {
    int N, sum = 0, i;
    printf("Enter a positive integer N: ");
    scanf("%d", &N);
    for(i = 1; i <= N; i++) {
        sum = sum + i;
    }
    printf("The sum of all natural numbers from 1 to %d is %d\n", N, sum);
    return 0;
}