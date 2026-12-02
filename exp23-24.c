#include<stdio.h>
int main() {
    int number;
    scanf("%d", &number);
    int lastdigit;
    int temp;
    int sum = 0;
    temp=number;
    for(;number>0;number= number/10) {
        lastdigit = number%10;
        sum = sum + (lastdigit*lastdigit*lastdigit);
    }
    if (temp==sum) {
        printf("%d is an Armstrong number.", temp);
    }
    else {
        printf("%d is not an Armstrong number.", temp);
    }
    return 0;
}