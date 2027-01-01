#include <stdio.h>
#include <conio.h>

int main()
{

    float celsius = 0.0f;
    float fahrenheit = 0.0f;
    int operation = 0;

    printf("1. Fahrenheits to Celsius\n2. Celsius to Fahrenheit\n");
    printf("\nEnter the operation: ");
    scanf("%d", &operation);

    switch(operation)
    {
        case 1:
            printf("\nEnter Fahrenheit: ");
            scanf("%f", &fahrenheit);

            celsius = (fahrenheit - 32) / 1.8f;
            printf("%.2f Fahrenheit is %.2f Celsius.\n", fahrenheit, celsius);
            break;
        case 2:
            printf("\nEnter Celsius: ");
            scanf("%f", &celsius);

            fahrenheit = (celsius * 1.8f) + 32;
            printf("%.2f Celsius is %.2f Fahrenheit.\n", celsius, fahrenheit);
            break;
        default:
            printf("You chose the wrong operation!");
            break;
    }
    
    while(getchar() != '\n');
    printf("\nPress any key to exit...");
    _getch();
    
    return 0;
}