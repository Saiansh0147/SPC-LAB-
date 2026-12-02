#include<stdio.h>
int main() {
    float a;
    float b;
    float c;
    scanf("%f%f%f", &a,&b,&c);
    (a>b && a>c)?(printf("%.2f", a)):(b>a && b>c)?(printf("%.2f", b)):(c>a && c>b)?(printf("%.2f", c)):(printf("Null"));
    // type casting:- 
    printf("\na/b=%.2f (float cast)\na/b=%d (int cast)", (float)a/b, (int)a/(int)b);
    return 0;
}