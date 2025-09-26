#include <stdio.h>

int main() {
    char room, action;

    printf("Welcome! Which room's appliances would you like to control?('L' for living room, 'K' for kitchen): ");
    scanf(" %c", &room);
    
    switch (room) {
    case 'L':
        printf("\nWhat would you like to set?('L' for Lights, 'T' for Thermostat): ");
        scanf(" %c", &action);
        
        switch (action)
        {
        case 'L':
            printf("Living Room Lights: Adjusting ambient lighting.\n");
            break;
        case 'T':
            printf("Living Room Thermostat: Setting living room temperature.\n");
            break;
        default:
            printf("Invalid choice.\n");
            break;
        }
        break;
    case 'K':
        printf("\nWhat would you like to set?('L' for Lights, 'T' for thermostat): ");
        scanf(" %c", &action);
        switch (action)
        {
        case 'L':
            printf("Kitchen Lights: Turning on bright task lighting.\n");
            break;
        case 'T':
            printf("Kitchen Thermostat: Setting kitchen temperature.\n");
            break;
        default:
            printf("Invalid choice\n");
            break;
        }
        break;   
    default:
        printf("Invalid choice\n");
        break;
    }

    return 0;
}
