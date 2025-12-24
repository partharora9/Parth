/*
Q2: Write a C program to input two numbers and perform all arithmetic operations.
    How to perform all arithmetic operation between two numbers in C programming.
    C program to find sum, difference, product, quotient and modulus of two given numbers.

ANSWER:
*/

#include <stdio.h>

int main() {
    // Variable declarations
    float num1, num2;
    float sum, difference, product, quotient;
    int int1, int2, modulus;
    
    printf("=== ARITHMETIC OPERATIONS IN C ===\n\n");
    
    // Input two numbers
    printf("Enter first number: ");
    scanf("%f", &num1);
    
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    printf("\n--- ARITHMETIC OPERATIONS ---\n");
    printf("First Number: %.2f\n", num1);
    printf("Second Number: %.2f\n\n", num2);
    
    // 1. ADDITION (+)
    sum = num1 + num2;
    printf("1. Addition:\n");
    printf("   %.2f + %.2f = %.2f\n\n", num1, num2, sum);
    
    // 2. SUBTRACTION (-)
    difference = num1 - num2;
    printf("2. Subtraction:\n");
    printf("   %.2f - %.2f = %.2f\n\n", num1, num2, difference);
    
    // 3. MULTIPLICATION (*)
    product = num1 * num2;
    printf("3. Multiplication:\n");
    printf("   %.2f * %.2f = %.2f\n\n", num1, num2, product);
    
    // 4. DIVISION (/)
    if (num2 != 0) {
        quotient = num1 / num2;
        printf("4. Division:\n");
        printf("   %.2f / %.2f = %.2f\n\n", num1, num2, quotient);
    } else {
        printf("4. Division:\n");
        printf("   Error: Division by zero is not allowed!\n\n");
    }
    
    // 5. MODULUS (%) - Only for integers
    printf("5. Modulus (Remainder):\n");
    printf("   Note: Modulus operation works only with integers\n");
    
    // Convert float to int for modulus operation
    int1 = (int)num1;
    int2 = (int)num2;
    
    if (int2 != 0) {
        modulus = int1 % int2;
        printf("   %d %% %d = %d\n\n", int1, int2, modulus);
    } else {
        printf("   Error: Modulus by zero is not allowed!\n\n");
    }
    
    // ADDITIONAL DEMONSTRATIONS
    printf("--- ADDITIONAL OPERATIONS ---\n");
    
    // Power (using simple multiplication for square)
    printf("6. Power Operations:\n");
    printf("   %.2f^2 = %.2f\n", num1, num1 * num1);
    printf("   %.2f^2 = %.2f\n\n", num2, num2 * num2);
    
    // Average
    float average = (num1 + num2) / 2;
    printf("7. Average:\n");
    printf("   Average of %.2f and %.2f = %.2f\n\n", num1, num2, average);
    
    // Absolute difference
    float abs_diff = (num1 > num2) ? (num1 - num2) : (num2 - num1);
    printf("8. Absolute Difference:\n");
    printf("   |%.2f - %.2f| = %.2f\n\n", num1, num2, abs_diff);
    
    // OPERATOR PRECEDENCE DEMONSTRATION
    printf("--- OPERATOR PRECEDENCE EXAMPLE ---\n");
    float result = num1 + num2 * 2 - num1 / 2;
    printf("Expression: %.2f + %.2f * 2 - %.2f / 2\n", num1, num2, num1);
    printf("Result: %.2f\n", result);
    printf("(Multiplication and Division performed before Addition and Subtraction)\n\n");
    
    // COMPOUND ASSIGNMENT OPERATORS
    printf("--- COMPOUND ASSIGNMENT OPERATORS ---\n");
    float temp = num1;
    printf("Initial value: %.2f\n", temp);
    
    temp += num2;  // temp = temp + num2
    printf("After += %.2f: %.2f\n", num2, temp);
    
    temp -= num2;  // temp = temp - num2
    printf("After -= %.2f: %.2f\n", num2, temp);
    
    temp *= 2;     // temp = temp * 2
    printf("After *= 2: %.2f\n", temp);
    
    temp /= 2;     // temp = temp / 2
    printf("After /= 2: %.2f\n\n", temp);
    
    // INCREMENT AND DECREMENT OPERATORS
    printf("--- INCREMENT/DECREMENT OPERATORS ---\n");
    int count = (int)num1;
    printf("Initial count: %d\n", count);
    printf("Pre-increment (++count): %d\n", ++count);
    printf("Post-increment (count++): %d\n", count++);
    printf("After post-increment: %d\n", count);
    printf("Pre-decrement (--count): %d\n", --count);
    printf("Post-decrement (count--): %d\n", count--);
    printf("After post-decrement: %d\n\n", count);
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. ARITHMETIC OPERATORS IN C:
   + (Addition)      - Adds two operands
   - (Subtraction)   - Subtracts second operand from first
   * (Multiplication)- Multiplies two operands
   / (Division)      - Divides first operand by second
   % (Modulus)       - Returns remainder of division (integers only)

2. OPERATOR PRECEDENCE (High to Low):
   1. () - Parentheses
   2. *, /, % - Multiplication, Division, Modulus (Left to Right)
   3. +, - - Addition, Subtraction (Left to Right)

3. IMPORTANT POINTS:
   - Division by zero causes runtime error
   - Modulus (%) works only with integers
   - Integer division truncates decimal part (5/2 = 2)
   - Float division gives precise result (5.0/2.0 = 2.5)

4. COMPOUND ASSIGNMENT OPERATORS:
   += (Add and assign)         x += y  →  x = x + y
   -= (Subtract and assign)    x -= y  →  x = x - y
   *= (Multiply and assign)    x *= y  →  x = x * y
   /= (Divide and assign)      x /= y  →  x = x / y
   %= (Modulus and assign)     x %= y  →  x = x % y

5. INCREMENT/DECREMENT OPERATORS:
   ++ (Increment by 1)
   -- (Decrement by 1)
   
   Pre-increment (++x):  Increment first, then use value
   Post-increment (x++): Use value first, then increment
   Pre-decrement (--x):  Decrement first, then use value
   Post-decrement (x--): Use value first, then decrement

6. DATA TYPE CONSIDERATIONS:
   - Use float/double for decimal calculations
   - Use int for whole number calculations
   - Modulus operation requires integer operands
   - Type casting: (int)float_var converts float to int

7. ERROR HANDLING:
   - Always check for division by zero
   - Always check for modulus by zero
   - Validate input ranges for specific operations

SAMPLE OUTPUT:
Enter first number: 15.5
Enter second number: 4.2

--- ARITHMETIC OPERATIONS ---
First Number: 15.50
Second Number: 4.20

1. Addition:
   15.50 + 4.20 = 19.70

2. Subtraction:
   15.50 - 4.20 = 11.30

3. Multiplication:
   15.50 * 4.20 = 65.10

4. Division:
   15.50 / 4.20 = 3.69

5. Modulus (Remainder):
   Note: Modulus operation works only with integers
   15 % 4 = 3
*/