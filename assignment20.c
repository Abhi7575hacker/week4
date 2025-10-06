#include <stdio.h>

int main() {
    float num;
    printf("Enter a number: ");
    scanf("%f", &num);

    if (num >= 0 && (num == (int)num)) {
        printf("%.2f is a whole number.\n", num);
    } else {
        printf("%.2f is not a whole number.\n", num);
    }

    return 0;
}