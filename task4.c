#include <stdio.h>
#include <string.h>

const char username_correct[] = "XYZ";
const char password_correct[] = "123";

int main() {
    char username[100];
    char password[100];

    
    printf("ENTER YOUR USERNAME: ");
    scanf("%s", username);  
    if (strcmp(username, username_correct) != 0) {
        printf("Username not found\n");
        return 0;
    }

    
    printf("ENTER PASSWORD: ");
    scanf("%s", password); 
    if (strcmp(password, password_correct) != 0) {
        printf("Incorrect password\n");
        return 0;
    }

    printf("YOU ARE SUCCESSFULLY LOGGED IN\n");

    return 0;
}

