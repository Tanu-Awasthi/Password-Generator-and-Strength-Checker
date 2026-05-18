#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

// Function to generate password
void generatePassword() {
    char chars[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789@#$%&*";
    int length, i;

    printf("Enter password length: ");
    scanf("%d", &length);

    srand(time(0));

    printf("Generated Password: ");
    for(i = 0; i < length; i++) {
        int index = rand() % (sizeof(chars) - 1);
        printf("%c", chars[index]);
    }
    printf("\n");
}

// Function to check password strength
void checkStrength() {
    char password[100];
    int i;
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSymbol = 0;

    printf("Enter your password: ");
    scanf("%s", password);

    for(i = 0; i < strlen(password); i++) {
        if(isupper(password[i])) hasUpper = 1;
        else if(islower(password[i])) hasLower = 1;
        else if(isdigit(password[i])) hasDigit = 1;
        else hasSymbol = 1;
    }

    if(strlen(password) >= 8 && hasUpper && hasLower && hasDigit && hasSymbol)
        printf("Strong Password \n");
    else
        printf("Weak Password \n");
}

// Main function with menu
int main() {
    int choice;

    while(1) {
        printf("\n--- Password Tool ---\n");
        printf("1. Generate Password\n");
        printf("2. Check Strength\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                generatePassword();
                break;
            case 2:
                checkStrength();
                break;
            case 3:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
return 0;
}