#include <stdio.h>

int main() {
    float a, b, c, D;
    printf("Enter a , b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    D = (b*b) - (4*a*c); 

    if (D > 0)
    {
        printf("Two real roots");
    }
    else if (D == 0)
    {
        printf("one real root");
    }
    else
    printf("Imaginary roots");
    
    return 0;
}
