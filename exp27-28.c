#include<stdio.h>
int main() {
    int n;
    int t1=0;
    int t2=1;
    int next = 0;
    printf("Enter the number upto which Fibonacci series is to be generated below:\n");
    scanf("%d", &n);
     if (n >= 0) {
        printf("%d", t1);
        if (n >= 1) {
            printf(", %d", t2);
        }
    }
    next=t1+t2;
    while(next<=n) {
        printf(", %d",next);
        t1=t2;
        t2=next;
        next=t1+t2;
    }
    return 0;
}