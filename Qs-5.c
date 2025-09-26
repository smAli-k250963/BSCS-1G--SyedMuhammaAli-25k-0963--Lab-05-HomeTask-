#include <stdio.h>

int main() {
int Prerequisite, Coursefull;
    printf("Have you completed the prerequisite?\n");
    printf("Enter 1 for Yes, 0 for No: ");
    scanf("%d", &Prerequisite);
    printf("Is the course full?\n");
    printf("Enter 1 for Yes, 0 for No: ");
    scanf("%d", &Coursefull);

    if (Prerequisite == 1) {
        if (Coursefull == 0) {
            printf("Enrolled successfully.\n");
        } else {
            printf("Cannot enroll: Course is full.\n");
        } 
    } else {
        if (Coursefull == 0) {
        printf("Cannot enroll: prerequisite missing.\n");
        } else {
            printf("Cannot enroll: prerequisite missing and course is full\n");
        }
    }
    return 0;
}
