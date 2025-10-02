#include <stdio.h>

int main() {
    int a, b, c;
    
    printf("ENTER THE VALUE OF (A): ");
    scanf("%d", &a);
    printf("ENTER THE VALUE OF (B): ");
    scanf("%d", &b);
    printf("ENTER THE VALUE OF (C): ");
    scanf("%d", &c);

    int discriminant;
    discriminant = (b * b) - (4 * a * c);

    if (discriminant > 0) {
        printf("TWO ROOTS ARE REAL\n");
    } else if (discriminant == 0) {
        printf("ONE ROOT IS REAL\n");
    } else {
        printf("IMAGINARY ROOTS\n");
    }

    return 0;
}

