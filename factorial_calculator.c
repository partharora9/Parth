/*
Q12: Write a C program to input a number and calculate its factorial using for loop.

ANSWER:
*/

#include <stdio.h>

int main() {
    int number, i;
    unsigned long long factorial = 1;
    
    printf("=== FACTORIAL CALCULATOR ===\n\n");
    
    // Input number from user
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    
    // Input validation
    if (number < 0) {
        printf("Error: Factorial is not defined for negative numbers!\n");
        printf("Please enter a non-negative integer (0 or positive).\n");
        return 1;
    }
    
    printf("\nCalculating factorial of %d\n", number);
    printf("============================\n");
    
    // METHOD 1: USING FOR LOOP (MAIN REQUIREMENT)
    printf("\n--- METHOD 1: USING FOR LOOP ---\n");
    
    factorial = 1;  // Reset factorial
    
    printf("Calculation: %d! = ", number);
    
    // Handle special case of 0! = 1
    if (number == 0) {
        printf("1 (by definition)\n");
    } else {
        // Calculate factorial using for loop
        for (i = 1; i <= number; i++) {
            factorial *= i;  // Multiply factorial by current number
            
            // Display the multiplication process
            if (i == 1) {
                printf("%d", i);
            } else {
                printf(" × %d", i);
            }
        }
        printf(" = %llu\n", factorial);
    }
    
    printf("Factorial using for loop: %d! = %llu\n", number, factorial);
    
    // METHOD 2: STEP-BY-STEP CALCULATION
    printf("\n--- STEP-BY-STEP CALCULATION ---\n");
    
    unsigned long long step_factorial = 1;
    printf("Step\tMultiplier\tResult\n");
    printf("----\t----------\t------\n");
    printf("0\t1 (initial)\t1\n");
    
    for (i = 1; i <= number; i++) {
        step_factorial *= i;
        printf("%d\t%d\t\t%llu\n", i, i, step_factorial);
    }
    
    printf("\nFinal Result: %d! = %llu\n", number, step_factorial);
    
    // METHOD 3: DIFFERENT FOR LOOP VARIATIONS
    printf("\n--- FOR LOOP VARIATIONS ---\n");
    
    // Variation 1: Standard ascending loop
    unsigned long long var1_factorial = 1;
    for (i = 1; i <= number; i++) {
        var1_factorial *= i;
    }
    printf("Ascending loop (1 to %d): %llu\n", number, var1_factorial);
    
    // Variation 2: Descending loop
    unsigned long long var2_factorial = 1;
    for (i = number; i >= 1; i--) {
        var2_factorial *= i;
    }
    printf("Descending loop (%d to 1): %llu\n", number, var2_factorial);
    
    // Variation 3: Using different increment
    unsigned long long var3_factorial = 1;
    for (i = 1; i <= number; i += 1) {
        var3_factorial *= i;
    }
    printf("Explicit increment (i += 1): %llu\n", var3_factorial);
    
    // FACTORIAL TABLE
    printf("\n--- FACTORIAL TABLE ---\n");
    printf("n\tn!\t\tDigits\tGrowth Factor\n");
    printf("-\t--\t\t------\t-------------\n");
    
    unsigned long long table_factorial = 1;
    for (i = 0; i <= number && i <= 20; i++) {  // Limit to 20 to prevent overflow
        if (i == 0) {
            table_factorial = 1;
        } else {
            table_factorial *= i;
        }
        
        // Count digits in factorial
        unsigned long long temp = table_factorial;
        int digit_count = 0;
        if (temp == 0) {
            digit_count = 1;
        } else {
            while (temp > 0) {
                digit_count++;
                temp /= 10;
            }
        }
        
        // Calculate growth factor
        double growth_factor = (i > 0) ? (double)table_factorial / (table_factorial / i) : 1.0;
        
        printf("%d\t%llu\t\t%d\t%.1f\n", i, table_factorial, digit_count, 
               (i > 0) ? (double)i : 1.0);
    }
    
    if (number > 20) {
        printf("... (showing first 21 values to prevent overflow)\n");
    }
    
    // MATHEMATICAL PROPERTIES
    printf("\n--- MATHEMATICAL PROPERTIES ---\n");
    printf("Factorial Definition: n! = n × (n-1) × (n-2) × ... × 2 × 1\n");
    printf("Special Cases:\n");
    printf("  0! = 1 (by definition)\n");
    printf("  1! = 1\n");
    printf("  n! = n × (n-1)! (recursive definition)\n\n");
    
    printf("Properties of %d!:\n", number);
    printf("  Value: %llu\n", factorial);
    
    // Count digits
    unsigned long long temp_fact = factorial;
    int total_digits = 0;
    if (temp_fact == 0) {
        total_digits = 1;
    } else {
        while (temp_fact > 0) {
            total_digits++;
            temp_fact /= 10;
        }
    }
    printf("  Number of digits: %d\n", total_digits);
    
    // Check if factorial ends with zeros (trailing zeros)
    temp_fact = factorial;
    int trailing_zeros = 0;
    while (temp_fact > 0 && temp_fact % 10 == 0) {
        trailing_zeros++;
        temp_fact /= 10;
    }
    printf("  Trailing zeros: %d\n", trailing_zeros);
    
    // FACTORIAL APPLICATIONS
    printf("\n--- FACTORIAL APPLICATIONS ---\n");
    printf("Factorials are used in:\n");
    printf("• Permutations: P(n,r) = n! / (n-r)!\n");
    printf("• Combinations: C(n,r) = n! / (r! × (n-r)!)\n");
    printf("• Probability calculations\n");
    printf("• Series expansions (Taylor series)\n");
    printf("• Counting problems\n");
    
    if (number >= 2) {
        printf("\nExample applications with %d!:\n", number);
        printf("• Arrangements of %d distinct objects: %llu ways\n", number, factorial);
        
        if (number >= 3) {
            unsigned long long perm_3 = factorial / ((factorial / number) / (number - 1) / (number - 2));
            printf("• Permutations P(%d,3): %llu\n", number, perm_3);
        }
    }
    
    // COMPARISON WITH OTHER METHODS
    printf("\n--- COMPARISON WITH OTHER METHODS ---\n");
    
    // Recursive approach (explanation only)
    printf("Recursive approach (conceptual):\n");
    printf("  factorial(n) {\n");
    printf("    if (n == 0 || n == 1) return 1;\n");
    printf("    else return n * factorial(n-1);\n");
    printf("  }\n\n");
    
    // While loop approach
    printf("While loop approach:\n");
    unsigned long long while_factorial = 1;
    i = 1;
    while (i <= number) {
        while_factorial *= i;
        i++;
    }
    printf("  Result: %llu\n", while_factorial);
    
    // PERFORMANCE ANALYSIS
    printf("\n--- PERFORMANCE ANALYSIS ---\n");
    printf("For loop method:\n");
    printf("  Time Complexity: O(n)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: %d multiplications\n", number);
    printf("  Memory usage: Constant (few variables)\n");
    
    // OVERFLOW WARNING
    printf("\n--- OVERFLOW WARNING ---\n");
    printf("Factorial grows very quickly:\n");
    printf("• 20! = 2,432,902,008,176,640,000 (fits in unsigned long long)\n");
    printf("• 21! = 51,090,942,171,709,440,000 (may cause overflow)\n");
    printf("• For larger factorials, use specialized libraries or algorithms\n");
    
    if (number > 20) {
        printf("⚠️  Warning: %d! may cause integer overflow!\n", number);
        printf("   Consider using double or specialized big integer libraries.\n");
    }
    
    // INTERESTING FACTS
    printf("\n--- INTERESTING FACTS ---\n");
    printf("• 0! = 1 by mathematical convention\n");
    printf("• Factorial function grows faster than exponential functions\n");
    printf("• n! has exactly floor(n/5) + floor(n/25) + floor(n/125) + ... trailing zeros\n");
    printf("• Stirling's approximation: n! ≈ √(2πn) × (n/e)^n\n");
    printf("• 52! is the number of ways to arrange a deck of cards\n");
    
    // FOR LOOP SYNTAX EXPLANATION
    printf("\n--- FOR LOOP SYNTAX EXPLANATION ---\n");
    printf("for (initialization; condition; increment) {\n");
    printf("    // loop body\n");
    printf("}\n\n");
    
    printf("In our factorial calculation:\n");
    printf("for (i = 1; i <= n; i++) {\n");
    printf("    factorial *= i;\n");
    printf("}\n\n");
    
    printf("Breakdown:\n");
    printf("• Initialization: i = 1 (start from 1)\n");
    printf("• Condition: i <= n (continue while i is less than or equal to n)\n");
    printf("• Increment: i++ (increase i by 1 after each iteration)\n");
    printf("• Body: factorial *= i (multiply factorial by current i)\n");
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("For loop result: %llu\n", factorial);
    printf("Step-by-step result: %llu\n", step_factorial);
    printf("While loop result: %llu\n", while_factorial);
    
    if (factorial == step_factorial && step_factorial == while_factorial) {
        printf("✓ All methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check for overflow!\n");
    }
    
    // FINAL RESULT
    printf("\n=== FINAL RESULT ===\n");
    printf("Input: %d\n", number);
    printf("Factorial: %d! = %llu\n", number, factorial);
    printf("Calculation method: For loop\n");
    printf("Number of digits: %d\n", total_digits);
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. FACTORIAL DEFINITION:
   - n! = n × (n-1) × (n-2) × ... × 2 × 1
   - 0! = 1 (by mathematical convention)
   - 1! = 1
   - Examples: 5! = 5×4×3×2×1 = 120

2. ALGORITHM USING FOR LOOP:
   Step 1: Initialize factorial = 1
   Step 2: For i = 1 to n:
           factorial = factorial × i
   Step 3: Return factorial

3. FOR LOOP STRUCTURE:
   for (i = 1; i <= n; i++) {
       factorial *= i;
   }
   
   Components:
   - Initialization: i = 1 (start from 1)
   - Condition: i <= n (continue until we reach n)
   - Increment: i++ (move to next number)
   - Body: factorial *= i (multiply by current number)

4. STEP-BY-STEP EXAMPLE (5!):
   Step 0: factorial = 1 (initial)
   Step 1: factorial = 1 × 1 = 1
   Step 2: factorial = 1 × 2 = 2
   Step 3: factorial = 2 × 3 = 6
   Step 4: factorial = 6 × 4 = 24
   Step 5: factorial = 24 × 5 = 120
   Result: 5! = 120

5. SPECIAL CASES:
   - 0! = 1 (mathematical definition)
   - 1! = 1
   - Negative numbers: Factorial undefined

6. DATA TYPES:
   - unsigned long long: For factorial result (large numbers)
   - int: For input number and loop counter
   - Handles up to 20! without overflow

7. INPUT VALIDATION:
   - Check for negative numbers
   - Factorial is undefined for negative integers
   - Provide appropriate error messages

8. FOR LOOP VARIATIONS:
   - Ascending: for (i = 1; i <= n; i++)
   - Descending: for (i = n; i >= 1; i--)
   - Both give same result due to multiplication commutativity

9. MATHEMATICAL PROPERTIES:
   - Factorial grows very rapidly
   - n! = n × (n-1)! (recursive property)
   - Used in permutations, combinations, probability

10. OVERFLOW CONSIDERATIONS:
    - 20! is largest factorial that fits in unsigned long long
    - 21! and beyond cause integer overflow
    - Use double or big integer libraries for larger factorials

SAMPLE OUTPUT:
Enter a non-negative integer: 5

Calculating factorial of 5
============================

--- METHOD 1: USING FOR LOOP ---
Calculation: 5! = 1 × 2 × 3 × 4 × 5 = 120
Factorial using for loop: 5! = 120

--- STEP-BY-STEP CALCULATION ---
Step    Multiplier      Result
----    ----------      ------
0       1 (initial)     1
1       1               1
2       2               2
3       3               6
4       4               24
5       5               120

Final Result: 5! = 120

=== FINAL RESULT ===
Input: 5
Factorial: 5! = 120
*/