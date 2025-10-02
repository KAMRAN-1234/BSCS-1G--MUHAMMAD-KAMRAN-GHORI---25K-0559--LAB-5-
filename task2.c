#include <stdio.h>

int main() {
    int power;
    printf("STATUS OF POWER\n");
    printf("ENTER 1 FOR ON\n");
    printf("ENTER 0 FOR OFF\n");
    printf("ENTER: ");
    scanf("%d", &power);

    if (power == 1) {
        char color;
        printf("COLOR OF THE SIGNALS\n");
        printf("ENTER (R) FOR RED\n");
        printf("ENTER (Y) FOR YELLOW\n");
        printf("ENTER (G) FOR GREEN\n");
        printf("ENTER: ");
        scanf(" %c", &color);
        
        if (color == 'R' || color == 'r') {
            printf("STOP\n");
        } else if (color == 'Y' || color == 'y') {
            printf("CAUTION\n");
        } else if (color == 'G' || color == 'g') {
            printf("GO\n");
        } else {
            printf("INVALID COLOR\n");
        }

    } else {
        printf("SIGNAL OFF\n");
    }

    return 0;
}

