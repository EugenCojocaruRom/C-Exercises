EX\_08DEC - Temperature Converter

Create a function named convertTemperature that takes two parameters:



&#x20;   A float celsius representing a temperature in Celsius

&#x20;   A character unit that can be either 'F' for Fahrenheit or 'K' for Kelvin



The function should convert the Celsius temperature to the specified unit using these formulas:



&#x20;   Celsius to Fahrenheit: (C × 9/5) + 32

&#x20;   Celsius to Kelvin: C + 273.15



If an invalid unit is provided (not 'F' or 'K'), the function should return -1 and print “Invalid unit” in the main function.



In the main function, read a float value for the temperature and a character for the unit. Call your function and print the result in the format: "Converted temperature: X", where X is the converted temperature with 2 decimal places.

