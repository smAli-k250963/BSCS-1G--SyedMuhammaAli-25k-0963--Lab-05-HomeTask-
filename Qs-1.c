#include <stdio.h>

int main() {
    int age;
    float standard = 10;

    printf("Welcome to the Theatre\n");
    printf("Enter your age: ");
    scanf("%d", &age);

    if(age < 5) {
        printf("you get free ticket");
    }
    else if(age > 65) {
            printf("you get 30 percent discount\n");
            printf("Ticket: Discount (%.2f$)\n", standard * 0.7);
    }
     else{
        printf("Ticket: Standard (%.2f$)\n", standard);
     }

    return 0;
}