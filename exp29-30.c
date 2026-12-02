#include<stdio.h>
int main() {
    char alpha;
    scanf("%c", &alpha);
    switch (alpha) {
        case 'A':
        case 'a':
        case 'E':
        case 'e':
        case 'I':
        case 'i':
        case 'O':
        case 'o':
        case 'U':
        case 'u':
        printf("Vowel\n");
        break;
        default:
        printf("Consonant\n");
    }
    return 0;
}