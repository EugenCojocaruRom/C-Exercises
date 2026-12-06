#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//fahrenheitToCelsius function
float fahrenheitToCelsius(float f) {
    float c = (f - 32) * 5.0 / 9.0;
    return c;
}

int main() {
    //Declare the temperature in Fahrenheit
    float fahr;
    //Prompt user to enter the tempereature
    printf("Enter the temperature in degrees Fahrenheit: ");
    scanf("%f", &fahr);
    getchar();

    // Convert Fahrenheit to Celsius
    float celsius = fahrenheitToCelsius(fahr);

    // Print the result
    printf("Temperature in degrees Celsius: %.1f", celsius);

    return 0;
}