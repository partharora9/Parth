/*
Q8: Write a C program to print Fibonacci series up to n terms using loop.

ANSWER:
*/

#include <stdio.h>

int main() {
    int n, i;
    long long first = 0, second = 1, next;
    
    printf("=== FIBONACCI SERIES GENERATOR ===\n\n");
    
    // Input number of terms
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    // Input validation
    if (n <= 0) {
        printf("Error: Number of terms must be positive!\n");
        return 1;
    }
    
    printf("\nFibonacci Series for %d terms:\n", n);
    printf("==============================\n");
    
    // METHOD 1: USING FOR LOOP
    printf("\n--- METHOD 1: USING FOR LOOP ---\n");
    
    // Reset values for fresh calculation
    first = 0;
    second = 1;
    
    // Handle special cases
    if (n == 1) {
        printf("Fibonacci Series: %lld\n", first);
    }
    else if (n == 2) {
        printf("Fibonacci Series: %lld, %lld\n", first, second);
    }
    else {
        printf("Fibonacci Series: %lld, %lld", first, second);
        
        // Generate remaining terms using for loop
        for (i = 3; i <= n; i++) {
            next = first + second;
            printf(", %lld", next);
            first = second;
            second = next;
        }
        printf("\n");
    }
    
    // METHOD 2: USING WHILE LOOP
    printf("\n--- METHOD 2: USING WHILE LOOP ---\n");
    
    // Reset values
    first = 0;
    second = 1;
    i = 1;
    
    printf("Fibonacci Series: ");
    
    if (n >= 1) {
        printf("%lld", first);
        i++;
    }
    
    if (n >= 2) {
        printf(", %lld", second);
        i++;
    }
    
    while (i <= n) {
        next = first + second;
        printf(", %lld", next);
        first = second;
        second = next;
        i++;
    }
    printf("\n");
    
    // METHOD 3: USING DO-WHILE LOOP
    printf("\n--- METHOD 3: USING DO-WHILE LOOP ---\n");
    
    // Reset values
    first = 0;
    second = 1;
    i = 1;
    
    printf("Fibonacci Series: ");
    
    if (n >= 1) {
        do {
            if (i == 1) {
                printf("%lld", first);
            }
            else if (i == 2) {
                printf(", %lld", second);
            }
            else {
                next = first + second;
                printf(", %lld", next);
                first = second;
                second = next;
            }
            i++;
        } while (i <= n);
    }
    printf("\n");
    
    // DETAILED STEP-BY-STEP CALCULATION
    printf("\n--- STEP-BY-STEP CALCULATION ---\n");
    
    first = 0;
    second = 1;
    
    printf("Term 1: %lld (given)\n", first);
    if (n > 1) {
        printf("Term 2: %lld (given)\n", second);
    }
    
    for (i = 3; i <= n; i++) {
        next = first + second;
        printf("Term %d: %lld + %lld = %lld\n", i, first, second, next);
        first = second;
        second = next;
    }
    
    // FIBONACCI PROPERTIES AND ANALYSIS
    printf("\n--- FIBONACCI SERIES PROPERTIES ---\n");
    
    // Calculate and display some properties
    first = 0;
    second = 1;
    long long sum = 0;
    
    if (n >= 1) sum += first;
    if (n >= 2) sum += second;
    
    for (i = 3; i <= n; i++) {
        next = first + second;
        sum += next;
        first = second;
        second = next;
    }
    
    printf("Sum of first %d Fibonacci numbers: %lld\n", n, sum);
    
    if (n > 1) {
        printf("Last term: %lld\n", second);
        if (n > 2) {
            double ratio = (double)second / first;
            printf("Ratio of last two terms: %.6f\n", ratio);
            printf("(This approaches Golden Ratio φ ≈ 1.618034 for large n)\n");
        }
    }
    
    // FIBONACCI SEQUENCE PATTERNS
    printf("\n--- FIBONACCI SEQUENCE PATTERNS ---\n");
    
    first = 0;
    second = 1;
    
    printf("Position\tValue\tEven/Odd\tSum so far\n");
    printf("--------\t-----\t--------\t----------\n");
    
    sum = 0;
    if (n >= 1) {
        sum += first;
        printf("1\t\t%lld\t%s\t\t%lld\n", first, (first % 2 == 0) ? "Even" : "Odd", sum);
    }
    
    if (n >= 2) {
        sum += second;
        printf("2\t\t%lld\t%s\t\t%lld\n", second, (second % 2 == 0) ? "Even" : "Odd", sum);
    }
    
    for (i = 3; i <= n; i++) {
        next = first + second;
        sum += next;
        printf("%d\t\t%lld\t%s\t\t%lld\n", i, next, (next % 2 == 0) ? "Even" : "Odd", sum);
        first = second;
        second = next;
    }
    
    // DIFFERENT DISPLAY FORMATS
    printf("\n--- DIFFERENT DISPLAY FORMATS ---\n");
    
    // Horizontal format
    first = 0;
    second = 1;
    printf("Horizontal: ");
    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld", first);
        }
        else if (i == 2) {
            printf(" → %lld", second);
        }
        else {
            next = first + second;
            printf(" → %lld", next);
            first = second;
            second = next;
        }
    }
    printf("\n");
    
    // Vertical format
    first = 0;
    second = 1;
    printf("\nVertical format:\n");
    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("F(%d) = %lld\n", i, first);
        }
        else if (i == 2) {
            printf("F(%d) = %lld\n", i, second);
        }
        else {
            next = first + second;
            printf("F(%d) = %lld\n", i, next);
            first = second;
            second = next;
        }
    }
    
    // MATHEMATICAL FORMULA INFORMATION
    printf("\n--- MATHEMATICAL INFORMATION ---\n");
    printf("Fibonacci Sequence Definition:\n");
    printf("F(0) = 0\n");
    printf("F(1) = 1\n");
    printf("F(n) = F(n-1) + F(n-2) for n > 1\n\n");
    
    printf("Famous Fibonacci Properties:\n");
    printf("• Golden Ratio: lim(F(n+1)/F(n)) = φ = (1+√5)/2 ≈ 1.618034\n");
    printf("• Every 3rd Fibonacci number is even\n");
    printf("• Sum of first n Fibonacci numbers = F(n+2) - 1\n");
    printf("• F(n)² - F(n-1)×F(n+1) = (-1)^(n-1) (Cassini's Identity)\n");
    
    // LOOP COMPARISON
    printf("\n--- LOOP COMPARISON ---\n");
    printf("FOR LOOP:\n");
    printf("• Best for known number of iterations\n");
    printf("• Compact syntax: initialization, condition, increment in one line\n");
    printf("• Most commonly used for Fibonacci generation\n\n");
    
    printf("WHILE LOOP:\n");
    printf("• Good when condition is checked before execution\n");
    printf("• More flexible for complex conditions\n");
    printf("• Requires manual counter management\n\n");
    
    printf("DO-WHILE LOOP:\n");
    printf("• Executes at least once\n");
    printf("• Less common for Fibonacci series\n");
    printf("• Useful when you need at least one iteration\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. FIBONACCI SERIES DEFINITION:
   - A sequence where each number is the sum of the two preceding ones
   - Starts with 0 and 1 (or sometimes 1 and 1)
   - Formula: F(n) = F(n-1) + F(n-2) for n > 1
   - Sequence: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, ...

2. ALGORITHM LOGIC:
   Step 1: Initialize first = 0, second = 1
   Step 2: Print first and second terms
   Step 3: For remaining terms (3 to n):
           - Calculate next = first + second
           - Print next
           - Update: first = second, second = next
   Step 4: Repeat until n terms are generated

3. LOOP STRUCTURES USED:

   FOR LOOP:
   for (i = 3; i <= n; i++) {
       next = first + second;
       printf(", %lld", next);
       first = second;
       second = next;
   }

   WHILE LOOP:
   i = 3;
   while (i <= n) {
       next = first + second;
       printf(", %lld", next);
       first = second;
       second = next;
       i++;
   }

   DO-WHILE LOOP:
   i = 3;
   do {
       next = first + second;
       printf(", %lld", next);
       first = second;
       second = next;
       i++;
   } while (i <= n);

4. DATA TYPES:
   - long long: Used for Fibonacci numbers (can grow very large)
   - int: Used for counters and number of terms
   - double: Used for ratio calculations

5. SPECIAL CASES HANDLING:
   - n = 1: Print only first term (0)
   - n = 2: Print first two terms (0, 1)
   - n > 2: Generate remaining terms using loops

6. INPUT VALIDATION:
   - Check if n > 0
   - Handle negative or zero input
   - Provide appropriate error messages

7. MATHEMATICAL PROPERTIES:
   - Golden Ratio: φ = (1+√5)/2 ≈ 1.618034
   - Ratio of consecutive terms approaches φ
   - Every 3rd number is even
   - Sum formula: Sum(F(1) to F(n)) = F(n+2) - 1

8. PROGRAMMING CONCEPTS:
   - Loop structures (for, while, do-while)
   - Variable updates within loops
   - Sequence generation algorithms
   - Large number handling (long long)

9. OPTIMIZATION CONSIDERATIONS:
   - Use long long to handle large Fibonacci numbers
   - Efficient variable swapping (first = second, second = next)
   - Minimal memory usage (only 3 variables needed)

10. REAL-WORLD APPLICATIONS:
    - Nature patterns (flower petals, spiral shells)
    - Computer algorithms (search, sorting)
    - Financial markets (Fibonacci retracements)
    - Art and architecture (golden ratio)

SAMPLE OUTPUT:
Enter the number of terms: 10

Fibonacci Series for 10 terms:
==============================

--- METHOD 1: USING FOR LOOP ---
Fibonacci Series: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34

--- STEP-BY-STEP CALCULATION ---
Term 1: 0 (given)
Term 2: 1 (given)
Term 3: 0 + 1 = 1
Term 4: 1 + 1 = 2
Term 5: 1 + 2 = 3
Term 6: 2 + 3 = 5
Term 7: 3 + 5 = 8
Term 8: 5 + 8 = 13
Term 9: 8 + 13 = 21
Term 10: 13 + 21 = 34

Sum of first 10 Fibonacci numbers: 88
*/