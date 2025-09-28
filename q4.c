#include <stdio.h>
#include <string.h>

int main() {
    
    char correctUsername[] = "admin";
    char correctPassword[] = "12345";
    char username[50], password[50];
    printf("Enter username: ");
    scanf("%s", &username);
    if (strcmp(username, correctUsername) == 0) {
        printf("Enter password: ");
        scanf("%s", &password);

        if (strcmp(password, correctPassword) == 0) {
            printf("Login successful!\n");
        } else {
            printf("Incorrect password\n");
        }
    } 
	else {
        printf("Username not found\n");
    }

    return 0;
}

