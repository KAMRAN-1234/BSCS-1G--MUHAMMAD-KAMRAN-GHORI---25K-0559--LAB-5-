#include <stdio.h>

const int mask_read = 1 << 0;
const int mask_write = 1 << 1;
const int mask_execute = 1 << 2;

int main() {
    int permission;
    printf("ENTER THE PERMISSION NUMBER: ");
    scanf("%d", &permission);

    if ((permission & mask_execute) == mask_execute) {
        printf("ACCESS GRANTED:FULL CONTROL \n");
    } else if ((permission & mask_read) == mask_read) {
        if ((permission & mask_write) == mask_write) {
            printf("ACCESS GRANTED:READ AND WRITE\n");
            return 0;
        }
        printf("ACCESS GRANTED:READ ONLY\n");
    } else {
        printf("ACCESS DENIED\n");
    }
    return 0;
}

