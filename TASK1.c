#include <stdio.h>

int main() {
    printf("\tWELCOME TO THE THEATER\t\n");

    int age;
    printf("ENTER YOUR AGE: ");
    scanf("%d", &age);

    if (age < 5) {
        printf("YOU GOT A FREE TICKET\n");
    } else if (age > 65) {
        printf("YOU GOT A DISCOUNT\n");
    } else {
        printf("YOU GOT A STANDARD TICKET\n");
    }

    return 0;
}

