#include<stdio.h>
int main() {
    long long int number;
    long long int temp;
    int remainder = 0;
    int count = 0;
    long long int reversed = 0;
    scanf("%lld", &number);
    temp=number;
    while(number>0) {
        remainder = number % 10;
        count++;
        reversed=(reversed*10)+remainder;
        number=number/10;
    }
    printf("Original Number= %lld\n", temp);
    printf("Reversed Number= %lld\n", reversed);
    printf("Number of digits: %d\n", count);
    return 0;
}