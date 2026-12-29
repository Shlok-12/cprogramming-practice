//Input a number and calculate the sum of its individual digits.
#include <stdio.h>
int main(){
    int num, sum=0, rem;
    printf("Enter your number:");
    scanf("%d", &num);
    while(num!=0){
        rem=num%10;
        sum =sum+rem;
        num =num/10;

    }
    printf("Sum of individual digits: %d", sum);
    return 0;
}