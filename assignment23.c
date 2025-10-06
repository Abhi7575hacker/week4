#include <stdio.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    // Check if input is an alphabet
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        // Ladder if-else to check for vowels
        if (ch == 'A' || ch == 'a') {
            printf("Vowel\n");
        } else if (ch == 'E' || ch == 'e') {
            printf("Vowel\n");
        } else if (ch == 'I' || ch == 'i') {
            printf("Vowel\n");
        } else if (ch == 'O' || ch == 'o') {
            printf("Vowel\n");
        } else if (ch == 'U' || ch == 'u') {
            printf("Vowel\n");
        } else {
            printf("Consonant\n");
        }
    } else {
        printf("Not an alphabet\n");
    }

    return 0;
}