#include <stdio.h>

int main() {
    char username;
    int password;
    char correctusername = 'A';
    int correctpassword = 1;

    printf("Welcome!\nEnter your Username: ");
    scanf(" %c" , &username);

    if (username == correctusername){
        printf("Enter your Password: ");
        scanf(" %d" , &password);

        if (password == correctpassword){
            printf("Welcome Back!\nYou are logged in.\n");
        } else {
            printf("Invalid password");
        }
    } else { 
        printf("Username not found");
    }
    return 0;
}
