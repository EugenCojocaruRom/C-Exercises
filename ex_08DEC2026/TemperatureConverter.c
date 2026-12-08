#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// Write your convertTemperature function here
float convertTemperature(float celsius, char unit) {
    if (unit == 'F' || unit != 'f') {
        return (celsius * 9.0f / 5.0f) + 32.0f;
    }
    else if (unit == 'K' || unit != 'k') {
        return celsius + 273.15f;
    }
    else {
        return -1;
    }
}

int main() {
    //Read the temperature and unit
    float temp;
    char unit;

    printf("Enter the temperature value: ");
    if (scanf("%f", &temp) != 1) {
        return 1;
    }

    printf("Enter the temperature unit (F or K): ");
    //The space before %c to skip the newline from the previous input
    if (scanf(" %c", &unit) != 1) {
        return 1;
    }

    //Call convertTemperature and print the result
    float result = convertTemperature(temp, unit);

    if (result == -1 && (unit != 'F' || unit != 'f') && (unit != 'K' || unit != 'k')) {
        printf("Invalid unit\n");
    }
    else {
        if (unit == 'F' || unit == 'f') {
            printf("Converted temperature (to Fahrenheit): %.2f\n", result);
        }
        else {
            printf("Converted temperature (to Kelvin): %.2f\n", result);
        }
        
    }

    return 0;
}