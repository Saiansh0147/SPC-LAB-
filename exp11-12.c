#include<stdio.h>
int main() {
    printf("Int: %lld\n", sizeof(int));
    printf("Float: %lld\n", sizeof(float));
    printf("Char: %lld\n", sizeof(char));
    printf("Double: %lld\n", sizeof(double));
    printf("Long Long Int: %lld\n", sizeof(long long int));
    int a= 5;
    int b=10;
    printf("if a=5 and b=10,\na+b=%d\n", a+b);
    return 0;
}