/*
Q9: Write a C program to find the sum of all natural numbers between 1 to n using for loop.

ANSWER:
*/

#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;
    long long formula_sum;
    
    printf("=== SUM OF NATURAL NUMBERS (1 TO N) ===\n\n");
    
    // Input the value of n
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    
    // Input validation
    if (n <= 0) {
        printf("Error: Please enter a positive integer (n > 0)!\n");
        return 1;
    }
    
    printf("\nFinding sum of natural numbers from 1 to %d\n", n);
    printf("==========================================\n");
    
    // METHOD 1: USING FOR LOOP (MAIN REQUIREMENT)
    printf("\n--- METHOD 1: USING FOR LOOP ---\n");
    
    sum = 0;  // Reset sum
    printf("Calculation: ");
    
    for (i = 1; i <= n; i++) {
        sum += i;  // Add current number to sum
        
        // Display the addition process
        if (i == 1) {
            printf("%d", i);
        } else {
            printf(" + %d", i);
        }
    }
    
    printf(" = %lld\n", sum);
    printf("Sum using for loop: %lld\n", sum);
    
    // METHOD 2: STEP-BY-STEP DEMONSTRATION
    printf("\n--- STEP-BY-STEP CALCULATION ---\n");
    
    long long running_sum = 0;
    printf("Step\tNumber\tRunning Sum\n");
    printf("----\t------\t-----------\n");
    
    for (i = 1; i <= n; i++) {
        running_sum += i;
        printf("%d\t%d\t%lld\n", i, i, running_sum);
    }
    
    printf("\nFinal Sum: %lld\n", running_sum);
    
    // METHOD 3: MATHEMATICAL FORMULA VERIFICATION
    printf("\n--- MATHEMATICAL FORMULA VERIFICATION ---\n");
    
    formula_sum = (long long)n * (n + 1) / 2;
    printf("Using formula: Sum = n(n+1)/2\n");
    printf("Sum = %d × (%d + 1) ÷ 2\n", n, n);
    printf("Sum = %d × %d ÷ 2\n", n, n + 1);
    printf("Sum = %lld ÷ 2\n", (long long)n * (n + 1));
    printf("Sum = %lld\n", formula_sum);
    
    // Verify both methods give same result
    if (sum == formula_sum) {
        printf("✓ Verification: Both methods give the same result!\n");
    } else {
        printf("✗ Error: Methods give different results!\n");
    }
    
    // METHOD 4: DIFFERENT FOR LOOP VARIATIONS
    printf("\n--- FOR LOOP VARIATIONS ---\n");
    
    // Variation 1: Increment by 1
    sum = 0;
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    printf("Standard for loop (i++): %lld\n", sum);
    
    // Variation 2: Decrement from n to 1
    sum = 0;
    for (i = n; i >= 1; i--) {
        sum += i;
    }
    printf("Reverse for loop (i--): %lld\n", sum);
    
    // Variation 3: Using different increment
    sum = 0;
    for (i = 1; i <= n; i += 1) {
        sum += i;
    }
    printf("Explicit increment (i += 1): %lld\n", sum);
    
    // ANALYSIS AND STATISTICS
    printf("\n--- ANALYSIS AND STATISTICS ---\n");
    
    printf("Range: 1 to %d\n", n);
    printf("Total numbers: %d\n", n);
    printf("Sum: %lld\n", sum);
    printf("Average: %.2f\n", (double)sum / n);
    printf("First number: 1\n");
    printf("Last number: %d\n", n);
    printf("Middle number: %.1f\n", (1.0 + n) / 2);
    
    // EVEN AND ODD ANALYSIS
    printf("\n--- EVEN AND ODD NUMBERS ANALYSIS ---\n");
    
    long long even_sum = 0, odd_sum = 0;
    int even_count = 0, odd_count = 0;
    
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            even_sum += i;
            even_count++;
        } else {
            odd_sum += i;
            odd_count++;
        }
    }
    
    printf("Even numbers (2, 4, 6, ...):\n");
    printf("  Count: %d\n", even_count);
    printf("  Sum: %lld\n", even_sum);
    if (even_count > 0) {
        printf("  Average: %.2f\n", (double)even_sum / even_count);
    }
    
    printf("Odd numbers (1, 3, 5, ...):\n");
    printf("  Count: %d\n", odd_count);
    printf("  Sum: %lld\n", odd_sum);
    if (odd_count > 0) {
        printf("  Average: %.2f\n", (double)odd_sum / odd_count);
    }
    
    printf("Verification: %lld + %lld = %lld ✓\n", even_sum, odd_sum, even_sum + odd_sum);
    
    // MULTIPLES ANALYSIS
    printf("\n--- MULTIPLES ANALYSIS ---\n");
    
    // Sum of multiples of 3
    long long multiples_3_sum = 0;
    int multiples_3_count = 0;
    
    for (i = 3; i <= n; i += 3) {
        multiples_3_sum += i;
        multiples_3_count++;
    }
    
    printf("Multiples of 3: ");
    for (i = 3; i <= n; i += 3) {
        printf("%d ", i);
    }
    printf("\nSum of multiples of 3: %lld\n", multiples_3_sum);
    printf("Count of multiples of 3: %d\n", multiples_3_count);
    
    // Sum of multiples of 5
    long long multiples_5_sum = 0;
    int multiples_5_count = 0;
    
    for (i = 5; i <= n; i += 5) {
        multiples_5_sum += i;
        multiples_5_count++;
    }
    
    printf("\nMultiples of 5: ");
    for (i = 5; i <= n; i += 5) {
        printf("%d ", i);
    }
    printf("\nSum of multiples of 5: %lld\n", multiples_5_sum);
    printf("Count of multiples of 5: %d\n", multiples_5_count);
    
    // PERFORMANCE COMPARISON
    printf("\n--- PERFORMANCE COMPARISON ---\n");
    printf("For Loop Method:\n");
    printf("  Time Complexity: O(n)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: %d additions\n", n);
    
    printf("Formula Method:\n");
    printf("  Time Complexity: O(1)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: 3 arithmetic operations\n");
    
    printf("Recommendation: Use formula for large n, loop for learning\n");
    
    // DIFFERENT DISPLAY FORMATS
    printf("\n--- DIFFERENT DISPLAY FORMATS ---\n");
    
    // Horizontal format
    printf("Horizontal: ");
    for (i = 1; i <= n && i <= 20; i++) {  // Limit to 20 for readability
        if (i == 1) {
            printf("%d", i);
        } else {
            printf(" + %d", i);
        }
    }
    if (n > 20) {
        printf(" + ... + %d", n);
    }
    printf(" = %lld\n", sum);
    
    // Table format (first 10 numbers)
    printf("\nTable format (first 10 numbers):\n");
    printf("Number\tSquare\tCube\tSum so far\n");
    printf("------\t------\t----\t----------\n");
    
    long long partial_sum = 0;
    for (i = 1; i <= n && i <= 10; i++) {
        partial_sum += i;
        printf("%d\t%d\t%d\t%lld\n", i, i*i, i*i*i, partial_sum);
    }
    
    // MATHEMATICAL PROPERTIES
    printf("\n--- MATHEMATICAL PROPERTIES ---\n");
    printf("Formula: Sum = n(n+1)/2\n");
    printf("This is an Arithmetic Progression with:\n");
    printf("  First term (a) = 1\n");
    printf("  Common difference (d) = 1\n");
    printf("  Number of terms = %d\n", n);
    printf("  Last term = %d\n", n);
    
    printf("\nInteresting Facts:\n");
    printf("• Sum of first n natural numbers = n(n+1)/2\n");
    printf("• Sum of first n odd numbers = n²\n");
    printf("• Sum of first n even numbers = n(n+1)\n");
    printf("• Average of first n natural numbers = (n+1)/2\n");
    
    // FOR LOOP SYNTAX EXPLANATION
    printf("\n--- FOR LOOP SYNTAX EXPLANATION ---\n");
    printf("for (initialization; condition; increment) {\n");
    printf("    // loop body\n");
    printf("}\n\n");
    
    printf("In our case:\n");
    printf("for (i = 1; i <= n; i++) {\n");
    printf("    sum += i;\n");
    printf("}\n\n");
    
    printf("Breakdown:\n");
    printf("• Initialization: i = 1 (start from 1)\n");
    printf("• Condition: i <= n (continue while i is less than or equal to n)\n");
    printf("• Increment: i++ (increase i by 1 after each iteration)\n");
    printf("• Body: sum += i (add current i to sum)\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. NATURAL NUMBERS:
   - Natural numbers are positive integers: 1, 2, 3, 4, 5, ...
   - They start from 1 and continue infinitely
   - Also called counting numbers or positive integers

2. PROBLEM STATEMENT:
   - Find sum of all natural numbers from 1 to n
   - Use for loop for calculation
   - Example: n=5 → Sum = 1+2+3+4+5 = 15

3. FOR LOOP STRUCTURE:
   for (i = 1; i <= n; i++) {
       sum += i;
   }
   
   Components:
   - Initialization: i = 1 (start from first natural number)
   - Condition: i <= n (continue until we reach n)
   - Increment: i++ (move to next natural number)
   - Body: sum += i (add current number to total)

4. ALGORITHM:
   Step 1: Initialize sum = 0
   Step 2: Start loop from i = 1
   Step 3: Add i to sum (sum += i)
   Step 4: Increment i
   Step 5: Repeat steps 3-4 until i > n
   Step 6: Display final sum

5. MATHEMATICAL FORMULA:
   Sum = n(n+1)/2
   
   Derivation:
   - Arithmetic progression with first term = 1, common difference = 1
   - Sum of AP = n/2 × (first term + last term)
   - Sum = n/2 × (1 + n) = n(n+1)/2

6. TIME AND SPACE COMPLEXITY:
   For Loop Method:
   - Time Complexity: O(n) - loop runs n times
   - Space Complexity: O(1) - constant extra space
   
   Formula Method:
   - Time Complexity: O(1) - constant time
   - Space Complexity: O(1) - constant space

7. DATA TYPES:
   - int: For loop counter and input n
   - long long: For sum (can be very large for big n)
   - double: For average calculations

8. INPUT VALIDATION:
   - Check if n > 0 (natural numbers are positive)
   - Handle invalid input gracefully
   - Provide clear error messages

9. VARIATIONS:
   - Forward loop: for (i = 1; i <= n; i++)
   - Backward loop: for (i = n; i >= 1; i--)
   - Different increments: for (i = 1; i <= n; i += 1)

10. PRACTICAL APPLICATIONS:
    - Mathematical calculations
    - Algorithm analysis
    - Statistical computations
    - Series and sequence problems

SAMPLE OUTPUT:
Enter a positive integer n: 10

Finding sum of natural numbers from 1 to 10
==========================================

--- METHOD 1: USING FOR LOOP ---
Calculation: 1 + 2 + 3 + 4 + 5 + 6 + 7 + 8 + 9 + 10 = 55
Sum using for loop: 55

--- MATHEMATICAL FORMULA VERIFICATION ---
Using formula: Sum = n(n+1)/2
Sum = 10 × (10 + 1) ÷ 2
Sum = 10 × 11 ÷ 2
Sum = 110 ÷ 2
Sum = 55
✓ Verification: Both methods give the same result!

--- ANALYSIS AND STATISTICS ---
Range: 1 to 10
Total numbers: 10
Sum: 55
Average: 5.50
*/