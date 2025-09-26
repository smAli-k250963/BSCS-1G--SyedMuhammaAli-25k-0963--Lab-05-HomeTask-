#include <stdio.h>

int main() {
    int powerOn;
    char lightcolor;

    printf("Enter power status (1 = On, 0 = Off): \n");
    scanf("%d", &powerOn);
    

    if (powerOn == 1)
    {
        printf("Enter light color (R, Y, G): ");
        scanf(" %c", &lightcolor);
        
        if (lightcolor == 'R')
        {
            printf("Stop\n");
        }
        else if (lightcolor == 'Y')
        {
            printf("Caution\n");
        }
        else if (lightcolor == 'G')
        {
            printf("Go\n");
        }
        else {
            printf("Invalid color\n");
        }
    }
    else {
        printf("Signal Off\n");
    }
    
    return 0;
}