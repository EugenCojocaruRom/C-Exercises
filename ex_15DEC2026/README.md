EX\_15DEC - Calculator with functions

Write a program that implements a simple calculator using functions. The program should:



Implement the following functions:

&#x20;- add(int a, int b): returns the sum of a and b

&#x20;- subtract(int a, int b): returns the difference between a and b

&#x20;- multiply(int a, int b): returns the product of a and b

&#x20;- divide(int a, int b): returns the quotient of a divided by b (handle division by zero)



Implement a function 'calculate(int a, int b, char operation)' that takes two integers and an operation character (+, -, \*, /) as arguments, calls the appropriate function, and returns the result.



In the main function, read two integers and a character separated by spaces (e.g. 10 5 +); the character will be one of the operator signs, or the character 'q', if you read 'q', end the program. Use 'scanf("%d %d %c", \&a, \&b, \&op)' to read the input.



Use the 'calculate' function to perform the operation and display the result



Handle invalid operations and division by zero by printing 'Invalid input'



Hint: use function prototypes to declaring all of the functions above the main, and then create the function itself below the main, so the code is more readable and clean

