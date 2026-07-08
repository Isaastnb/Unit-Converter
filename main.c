#include <stdio.h>

float conversorCF(float celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

float conversorFC(float fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

float conversorM_CM(float metros) {
    return metros * 100.0;
}
float conversorCM_M(float centimetros) {
    return centimetros / 100.0;
}

int main() {
    printf("Unit Converter \n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Meters to Centimeters\n");
    printf("4. Centimeters to Meters\n");
    printf("Select your opition (1-4): ");
    int option;
    scanf("%d", &option);
    if (option == 1) {
        float celsius;
        printf("Enter temperature in Celsius: ");
        scanf("%f", &celsius);
        printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, conversorCF(celsius));
    } else if (option == 2) {
        float fahrenheit;
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);
        printf("%.2f Fahrenheit = %.2f Celsius\n", fahrenheit, conversorFC(fahrenheit));
    } else if (option == 3) {
        float metros;
        printf("Enter length in Meters: ");
        scanf("%f", &metros);
        printf("%.2f Meters = %.2f Centimeters\n", metros, conversorM_CM(metros));
    } else if (option == 4) {
        float centimetros;
        printf("Enter length in Centimeters: ");
        scanf("%f", &centimetros);
        printf("%.2f Centimeters = %.2f Meters\n", centimetros, conversorCM_M(centimetros));
    } else {
        printf("Invalid option.\n");
    }
    printf("Need to convert again? (y/n): ");
    char again;
    scanf(" %c", &again);
    if (again == 'y' || again == 'Y') {
        main(); // Call main again for another conversion
    }    
    return 0;
}