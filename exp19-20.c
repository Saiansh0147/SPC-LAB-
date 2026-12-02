#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
        return 0;
    }
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';
    printf("Marks : %d\n", marks);
    printf("Grade : %c\n", grade);
    switch (grade) {
        case 'A':
            printf("Remarks: Outstanding\n");
            break;
        case 'B':
            printf("Remarks: Very Good\n");
            break;
        case 'C':
            printf("Remarks: Good\n");
            break;
        case 'D':
            printf("Remarks: Needs Improvement\n");
            break;
        case 'F':
            printf("Remarks: Fail\n");
            break;
    }
    return 0;
}