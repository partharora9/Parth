/*
Q5: Write a C program to find maximum between three numbers using ladder if else or nested if.
    How to find maximum or minimum between three numbers using if else in C programming.

ANSWER:
*/

#include <stdio.h>

int main() {
    // Variable declarations
    float num1, num2, num3;
    float maximum, minimum;
    
    printf("=== MAXIMUM AND MINIMUM OF THREE NUMBERS ===\n\n");
    
    // Input three numbers
    printf("Enter first number: ");
    scanf("%f", &num1);
    
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    printf("Enter third number: ");
    scanf("%f", &num3);
    
    printf("\nGiven Numbers: %.2f, %.2f, %.2f\n\n", num1, num2, num3);
    
    // METHOD 1: LADDER IF-ELSE FOR MAXIMUM
    printf("--- METHOD 1: LADDER IF-ELSE FOR MAXIMUM ---\n");
    
    if (num1 >= num2 && num1 >= num3) {
        maximum = num1;
        printf("Maximum using ladder if-else: %.2f\n", maximum);
    }
    else if (num2 >= num1 && num2 >= num3) {
        maximum = num2;
        printf("Maximum using ladder if-else: %.2f\n", maximum);
    }
    else {
        maximum = num3;
        printf("Maximum using ladder if-else: %.2f\n", maximum);
    }
    
    // METHOD 2: NESTED IF FOR MAXIMUM
    printf("\n--- METHOD 2: NESTED IF FOR MAXIMUM ---\n");
    
    if (num1 >= num2) {
        if (num1 >= num3) {
            maximum = num1;
        }
        else {
            maximum = num3;
        }
    }
    else {
        if (num2 >= num3) {
            maximum = num2;
        }
        else {
            maximum = num3;
        }
    }
    printf("Maximum using nested if: %.2f\n", maximum);
    
    // METHOD 3: STEP-BY-STEP COMPARISON FOR MAXIMUM
    printf("\n--- METHOD 3: STEP-BY-STEP COMPARISON ---\n");
    
    maximum = num1;  // Assume first number is maximum
    printf("Step 1: Assume first number (%.2f) is maximum\n", maximum);
    
    if (num2 > maximum) {
        maximum = num2;
        printf("Step 2: Second number (%.2f) is greater, update maximum\n", maximum);
    }
    else {
        printf("Step 2: Second number (%.2f) is not greater than current maximum\n", num2);
    }
    
    if (num3 > maximum) {
        maximum = num3;
        printf("Step 3: Third number (%.2f) is greater, update maximum\n", maximum);
    }
    else {
        printf("Step 3: Third number (%.2f) is not greater than current maximum\n", num3);
    }
    
    printf("Final Maximum: %.2f\n", maximum);
    
    // FINDING MINIMUM USING DIFFERENT METHODS
    printf("\n=== FINDING MINIMUM ===\n");
    
    // METHOD 1: LADDER IF-ELSE FOR MINIMUM
    printf("\n--- METHOD 1: LADDER IF-ELSE FOR MINIMUM ---\n");
    
    if (num1 <= num2 && num1 <= num3) {
        minimum = num1;
        printf("Minimum using ladder if-else: %.2f\n", minimum);
    }
    else if (num2 <= num1 && num2 <= num3) {
        minimum = num2;
        printf("Minimum using ladder if-else: %.2f\n", minimum);
    }
    else {
        minimum = num3;
        printf("Minimum using ladder if-else: %.2f\n", minimum);
    }
    
    // METHOD 2: NESTED IF FOR MINIMUM
    printf("\n--- METHOD 2: NESTED IF FOR MINIMUM ---\n");
    
    if (num1 <= num2) {
        if (num1 <= num3) {
            minimum = num1;
        }
        else {
            minimum = num3;
        }
    }
    else {
        if (num2 <= num3) {
            minimum = num2;
        }
        else {
            minimum = num3;
        }
    }
    printf("Minimum using nested if: %.2f\n", minimum);
    
    // COMPREHENSIVE ANALYSIS
    printf("\n--- COMPREHENSIVE ANALYSIS ---\n");
    printf("Numbers entered: %.2f, %.2f, %.2f\n", num1, num2, num3);
    printf("Maximum number: %.2f\n", maximum);
    printf("Minimum number: %.2f\n", minimum);
    printf("Range (Max - Min): %.2f\n", maximum - minimum);
    printf("Average: %.2f\n", (num1 + num2 + num3) / 3);
    
    // SPECIAL CASES HANDLING
    printf("\n--- SPECIAL CASES ---\n");
    
    if (num1 == num2 && num2 == num3) {
        printf("All three numbers are equal: %.2f\n", num1);
    }
    else if (num1 == num2 || num2 == num3 || num1 == num3) {
        printf("Two numbers are equal\n");
        if (num1 == num2) {
            printf("First and second numbers are equal: %.2f\n", num1);
        }
        else if (num2 == num3) {
            printf("Second and third numbers are equal: %.2f\n", num2);
        }
        else {
            printf("First and third numbers are equal: %.2f\n", num1);
        }
    }
    else {
        printf("All three numbers are different\n");
    }
    
    // SORTING THE THREE NUMBERS
    printf("\n--- SORTING NUMBERS (ASCENDING ORDER) ---\n");
    
    float first, second, third;
    
    // Using nested if-else to sort
    if (num1 <= num2 && num1 <= num3) {
        first = num1;
        if (num2 <= num3) {
            second = num2;
            third = num3;
        }
        else {
            second = num3;
            third = num2;
        }
    }
    else if (num2 <= num1 && num2 <= num3) {
        first = num2;
        if (num1 <= num3) {
            second = num1;
            third = num3;
        }
        else {
            second = num3;
            third = num1;
        }
    }
    else {
        first = num3;
        if (num1 <= num2) {
            second = num1;
            third = num2;
        }
        else {
            second = num2;
            third = num1;
        }
    }
    
    printf("Sorted order: %.2f <= %.2f <= %.2f\n", first, second, third);
    
    // ALTERNATIVE METHODS DEMONSTRATION
    printf("\n--- ALTERNATIVE METHODS ---\n");
    
    // Using ternary operator for maximum
    float max_ternary = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);
    printf("Maximum using ternary operator: %.2f\n", max_ternary);
    
    // Using ternary operator for minimum
    float min_ternary = (num1 < num2) ? ((num1 < num3) ? num1 : num3) : ((num2 < num3) ? num2 : num3);
    printf("Minimum using ternary operator: %.2f\n", min_ternary);
    
    // FLOWCHART EXPLANATION
    printf("\n--- LOGIC FLOWCHART FOR MAXIMUM (LADDER IF-ELSE) ---\n");
    printf("1. Check if num1 >= num2 AND num1 >= num3\n");
    printf("   → If TRUE: num1 is maximum\n");
    printf("2. Else check if num2 >= num1 AND num2 >= num3\n");
    printf("   → If TRUE: num2 is maximum\n");
    printf("3. Else: num3 is maximum\n\n");
    
    printf("--- LOGIC FLOWCHART FOR MAXIMUM (NESTED IF) ---\n");
    printf("1. Check if num1 >= num2\n");
    printf("   → If TRUE: Check if num1 >= num3\n");
    printf("     → If TRUE: num1 is maximum\n");
    printf("     → If FALSE: num3 is maximum\n");
    printf("   → If FALSE: Check if num2 >= num3\n");
    printf("     → If TRUE: num2 is maximum\n");
    printf("     → If FALSE: num3 is maximum\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. LADDER IF-ELSE STRUCTURE:
   if (condition1) {
       // Execute if condition1 is true
   }
   else if (condition2) {
       // Execute if condition1 is false and condition2 is true
   }
   else {
       // Execute if all above conditions are false
   }

2. NESTED IF STRUCTURE:
   if (condition1) {
       if (condition2) {
           // Execute if both condition1 and condition2 are true
       }
       else {
           // Execute if condition1 is true but condition2 is false
       }
   }
   else {
       if (condition3) {
           // Execute if condition1 is false but condition3 is true
       }
       else {
           // Execute if condition1 and condition3 are both false
       }
   }

3. FINDING MAXIMUM - LADDER IF-ELSE:
   - Check if first number is greater than or equal to both others
   - If not, check if second number is greater than or equal to both others
   - Otherwise, third number must be the maximum

4. FINDING MAXIMUM - NESTED IF:
   - First compare first two numbers
   - Then compare the larger one with the third number
   - The final comparison gives the maximum

5. FINDING MINIMUM:
   - Same logic as maximum but using <= instead of >=
   - Check for smallest value instead of largest

6. COMPARISON OPERATORS:
   >= : Greater than or equal to
   <= : Less than or equal to
   >  : Greater than
   <  : Less than
   == : Equal to
   != : Not equal to

7. LOGICAL OPERATORS:
   && : Logical AND (both conditions must be true)
   || : Logical OR (at least one condition must be true)
   !  : Logical NOT (reverses the condition)

8. SPECIAL CASES TO HANDLE:
   - All three numbers are equal
   - Two numbers are equal
   - Negative numbers
   - Decimal numbers
   - Zero values

9. ALTERNATIVE APPROACHES:
   - Ternary operator: condition ? value1 : value2
   - Step-by-step comparison
   - Using arrays and loops (for more numbers)
   - Using built-in functions (max, min)

10. BEST PRACTICES:
    - Use meaningful variable names
    - Handle edge cases (equal numbers)
    - Add input validation
    - Use appropriate data types
    - Comment your code for clarity

SAMPLE OUTPUT:
Enter first number: 15.5
Enter second number: 23.2
Enter third number: 18.7

Given Numbers: 15.50, 23.20, 18.70

--- METHOD 1: LADDER IF-ELSE FOR MAXIMUM ---
Maximum using ladder if-else: 23.20

--- METHOD 2: NESTED IF FOR MAXIMUM ---
Maximum using nested if: 23.20

--- COMPREHENSIVE ANALYSIS ---
Numbers entered: 15.50, 23.20, 18.70
Maximum number: 23.20
Minimum number: 15.50
Range (Max - Min): 7.70
Average: 19.13
*/