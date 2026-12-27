// C program using a union to store and display temperature, pressure, or status code of smart embedded system.

#include <stdio.h>

union climatic_conditions
{
    double temp;
    double pressure;
    int status_code;
};

int main()
{
    union climatic_conditions e;

    int choice;
    printf("Enter the 1 for recording temperature\n Enter 2 for recording pressure\n Enter 3 for recording status code:\n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("Enter the temperature of region:\n");
        scanf("%lf", &e.temp);
        break;

    case 2:
        printf("Enter the pressure of the region:\n");
        scanf("%lf", &e.pressure);
        break;

    case 3:
        printf("Enter the status code of the region:\n");
        scanf("%d", &e.status_code);
        break;

    default:
        printf("Enter the valid choice");
    }

    return 0;
}
