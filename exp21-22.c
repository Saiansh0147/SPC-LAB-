#include <stdio.h>

int main(void)
{
    int n;
    int i = 1;
    long long int sum = 0;
    printf("Enter n: \n");
    scanf("%d", &n);
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}