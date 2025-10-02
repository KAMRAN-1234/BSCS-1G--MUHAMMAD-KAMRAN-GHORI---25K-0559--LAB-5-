#include <stdio.h>

int main() {
    int hasPrerequisite, IsCourseFull;

    printf("ENTER (1) IF YOU HAVE THE PREREQUISITE ELSE ENTER (0): ");
    scanf("%d", &hasPrerequisite);

    printf("ENTER (0) IF THE COURSE IS NOT FULL ELSE ENTER (1): ");
    scanf("%d", &IsCourseFull);

    if (hasPrerequisite == 1) {
        if (IsCourseFull == 0) {
            printf("ENROLLED SUCCESSFULLY\n");
        } else {
            printf("CANNOT ENROLL: COURSE IS FULL\n");
        }
    } else {
        if (IsCourseFull == 0) {
            printf("CANNOT ENROLL: PREREQUISITE MISSING\n");
        } else {
            printf("CANNOT ENROLL: PREREQUISITE MISSING AND COURSE IS FULL\n");
        }
    }

    return 0;
}

