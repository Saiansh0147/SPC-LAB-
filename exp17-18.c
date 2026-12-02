#include<stdio.h>
#include<math.h>
int main() {
    float u;
    unsigned t;
    float a;
    float c;
    float p;
    float b;
    printf("Enter u,a,t: \n");
    scanf("%f%f%u", &u, &a, &t);
    printf("(i) V= %.2f\n", u+(a*t));
    printf("(ii) S= %.2f\n", (u*t)+0.5*(a*pow(t,2)));
    printf("Enter a,b,c: \n");
    scanf("%f%f%f", &a,&b,&c);
    printf("(iii) T= %.2f\n", (2*a)+(sqrt(b))+(9*c));
    printf("Enter p:\n");
    scanf("%f", &p);
    printf("(iv) H= %.2f\n", sqrt((pow(b,2)+pow(p,2))));
    return 0;
}