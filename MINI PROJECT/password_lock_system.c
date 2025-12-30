//AYUSH RAJ TIWARI
//10354 1E
//PASSWORD LOCK SYSTEM

#include <stdio.h>
#include <string.h>

int main() {
    char password[20];
    char correctPassword[] = "129";  
    int attempts = 0;
    int maxAttempts = 3;

    printf("=== Password Lock System ===\n");

    while (attempts < maxAttempts) {
        printf("Enter password: ");
        scanf("%19s", password);  

        if (strcmp(password, correctPassword) == 0) {
            printf("Access Granted ✅\n");
            return 0; 
        } else {
            attempts++;
            printf("Incorrect password. Attempts left: %d\n", maxAttempts - attempts);
        }
    }

    printf("Access Denied ❌. Too many failed attempts.\n");
    return 1;  
}