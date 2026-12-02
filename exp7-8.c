#include<stdio.h>
int main() {
    int age;
    int m1;
    int m2;
    int m3;
    char name[50];
    scanf(" %s", &name);
    scanf("%d", &age);
    scanf("%d%d%d", &m1,&m2,&m3);
    printf("Name: %s\nAge: %d\nSubject 1: %d\nSubject 2: %d\nSubject 3: %d\n", name,age,m1,m2,m3);
    return 0;
}