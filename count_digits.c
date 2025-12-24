/*
Q10: Write a C program to input a number from user and count number of digits in the given integer using loop.

ANSWER:
*/

#include <stdio.h>
#include <math.h>

int main() {
    long long number, original_number, temp;
    int digit_count = 0;
    int i;
    
    printf("=== DIGIT COUNTER PROGRAM ===\n\n");
    
    // Input number from user
    printf("Enter an integer: ");
    scanf("%lld", &number);
    
    // Store original number for display
    original_number = number;
    
    // Handle negative numbers
    if (number < 0) {
        printf("\nNote: Negative number detected. Counting digits in absolute value.\n");
        number = -number;  // Convert to positive
    }
    
    // Handle special case of zero
    if (number == 0) {
        digit_count = 1;
        printf("\nNumber: %lld\n", original_number);
        printf("Number of digits: %d\n", digit_count);
        return 0;
    }
    
    printf("\nNumber entered: %lld\n", original_number);
    printf("Absolute value: %lld\n", number);
    
    // METHOD 1: USING WHILE LOOP (MOST COMMON)
    printf("\n--- METHOD 1: USING WHILE LOOP ---\n");
    
    temp = number;
    digit_count = 0;
    
    printf("Step-by-step division:\n");
    printf("Number\t\tDigits Counted\n");
    printf("------\t\t--------------\n");
    
    while (temp > 0) {
        digit_count++;
        printf("%lld\t\t%d\n", temp, digit_count);
        temp = temp / 10;  // Remove last digit
    }
    
    printf("\nUsing while loop: %d digits\n", digit_count);
    
    // METHOD 2: USING FOR LOOP
    printf("\n--- METHOD 2: USING FOR LOOP ---\n");
    
    int for_digit_count = 0;
    printf("For loop calculation:\n");
    
    for (temp = number; temp > 0; temp /= 10) {
        for_digit_count++;
        printf("Iteration %d: temp = %lld\n", for_digit_count, temp);
    }
    
    printf("Using for loop: %d digits\n", for_digit_count);
    
    // METHOD 3: USING DO-WHILE LOOP
    printf("\n--- METHOD 3: USING DO-WHILE LOOP ---\n");
    
    temp = number;
    int do_while_count = 0;
    
    printf("Do-while loop calculation:\n");
    do {
        do_while_count++;
        printf("Step %d: %lld\n", do_while_count, temp);
        temp /= 10;
    } while (temp > 0);
    
    printf("Using do-while loop: %d digits\n", do_while_count);
    
    // METHOD 4: DETAILED DIGIT EXTRACTION
    printf("\n--- METHOD 4: DETAILED DIGIT EXTRACTION ---\n");
    
    temp = number;
    int position = 1;
    
    printf("Position\tDigit\tRemaining Number\n");
    printf("--------\t-----\t----------------\n");
    
    // First, count digits to know positions
    long long temp_count = number;
    int total_digits = 0;
    while (temp_count > 0) {
        total_digits++;
        temp_count /= 10;
    }
    
    // Extract digits from right to left
    temp = number;
    for (i = 1; i <= total_digits; i++) {
        int digit = temp % 10;  // Get last digit
        printf("%d\t\t%d\t%lld\n", i, digit, temp);
        temp /= 10;  // Remove last digit
    }
    
    printf("Total digits extracted: %d\n", total_digits);
    
    // METHOD 5: MATHEMATICAL APPROACH (VERIFICATION)
    printf("\n--- METHOD 5: MATHEMATICAL APPROACH ---\n");
    
    int math_digits = (int)log10(number) + 1;
    printf("Using log10 formula: log10(%lld) + 1 = %.2f + 1 = %d digits\n", 
           number, log10(number), math_digits);
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("While loop result: %d digits\n", digit_count);
    printf("For loop result: %d digits\n", for_digit_count);
    printf("Do-while loop result: %d digits\n", do_while_count);
    printf("Mathematical result: %d digits\n", math_digits);
    
    if (digit_count == for_digit_count && for_digit_count == do_while_count && do_while_count == math_digits) {
        printf("✓ All methods give the same result!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // DIGIT ANALYSIS
    printf("\n--- DIGIT ANALYSIS ---\n");
    
    temp = number;
    int digit_sum = 0;
    int digit_product = 1;
    int even_digits = 0, odd_digits = 0;
    int zero_count = 0;
    
    printf("Individual digits (right to left): ");
    while (temp > 0) {
        int digit = temp % 10;
        printf("%d ", digit);
        
        digit_sum += digit;
        digit_product *= digit;
        
        if (digit == 0) {
            zero_count++;
        } else if (digit % 2 == 0) {
            even_digits++;
        } else {
            odd_digits++;
        }
        
        temp /= 10;
    }
    printf("\n");
    
    printf("Sum of digits: %d\n", digit_sum);
    printf("Product of digits: %d\n", digit_product);
    printf("Even digits: %d\n", even_digits);
    printf("Odd digits: %d\n", odd_digits);
    printf("Zero digits: %d\n", zero_count);
    
    // DIGIT FREQUENCY
    printf("\n--- DIGIT FREQUENCY ---\n");
    
    int frequency[10] = {0}; // Array to store frequency of each digit (0-9)
    temp = number;
    
    while (temp > 0) {
        int digit = temp % 10;
        frequency[digit]++;
        temp /= 10;
    }
    
    printf("Digit\tFrequency\n");
    printf("-----\t---------\n");
    for (i = 0; i <= 9; i++) {
        if (frequency[i] > 0) {
            printf("%d\t%d\n", i, frequency[i]);
        }
    }
    
    // SPECIAL NUMBER CHECKS
    printf("\n--- SPECIAL NUMBER CHECKS ---\n");
    
    // Check if palindrome
    temp = number;
    long long reversed = 0;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    if (number == reversed) {
        printf("✓ %lld is a palindrome number\n", number);
    } else {
        printf("✗ %lld is not a palindrome (reversed: %lld)\n", number, reversed);
    }
    
    // Check if all digits are same
    temp = number;
    int first_digit = temp % 10;
    int all_same = 1;
    
    while (temp > 0) {
        if (temp % 10 != first_digit) {
            all_same = 0;
            break;
        }
        temp /= 10;
    }
    
    if (all_same) {
        printf("✓ All digits are the same (%d)\n", first_digit);
    } else {
        printf("✗ Not all digits are the same\n");
    }
    
    // DIFFERENT LOOP IMPLEMENTATIONS
    printf("\n--- DIFFERENT LOOP IMPLEMENTATIONS ---\n");
    
    // Implementation 1: Standard while loop
    printf("1. Standard while loop:\n");
    printf("   while (temp > 0) {\n");
    printf("       count++;\n");
    printf("       temp /= 10;\n");
    printf("   }\n\n");
    
    // Implementation 2: For loop
    printf("2. For loop:\n");
    printf("   for (temp = number; temp > 0; temp /= 10) {\n");
    printf("       count++;\n");
    printf("   }\n\n");
    
    // Implementation 3: Do-while loop
    printf("3. Do-while loop:\n");
    printf("   do {\n");
    printf("       count++;\n");
    printf("       temp /= 10;\n");
    printf("   } while (temp > 0);\n\n");
    
    // PERFORMANCE COMPARISON
    printf("--- PERFORMANCE COMPARISON ---\n");
    printf("All loop methods:\n");
    printf("  Time Complexity: O(log n) where n is the number\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: %d divisions by 10\n", digit_count);
    
    printf("Mathematical method:\n");
    printf("  Time Complexity: O(1)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: 1 logarithm calculation\n");
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Original number: %lld\n", original_number);
    printf("Absolute value: %lld\n", number);
    printf("Number of digits: %d\n", digit_count);
    printf("Sum of digits: %d\n", digit_sum);
    printf("Is palindrome: %s\n", (number == reversed) ? "Yes" : "No");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. PROBLEM UNDERSTANDING:
   - Count the number of digits in an integer
   - Use loops for the counting process
   - Handle positive, negative, and zero cases

2. ALGORITHM LOGIC:
   - Repeatedly divide the number by 10
   - Count how many divisions are needed until number becomes 0
   - Each division removes one digit from the right

3. LOOP IMPLEMENTATIONS:

   WHILE LOOP (Most Common):
   while (temp > 0) {
       digit_count++;
       temp = temp / 10;
   }

   FOR LOOP:
   for (temp = number; temp > 0; temp /= 10) {
       digit_count++;
   }

   DO-WHILE LOOP:
   do {
       digit_count++;
       temp /= 10;
   } while (temp > 0);

4. MATHEMATICAL APPROACH:
   - Number of digits = floor(log10(n)) + 1
   - Works for positive numbers only
   - Faster but requires math library

5. SPECIAL CASES:
   - Zero: Has 1 digit
   - Negative numbers: Count digits in absolute value
   - Single digit: Count is 1

6. STEP-BY-STEP PROCESS:
   Example: 12345
   Step 1: 12345 → count = 1, temp = 1234
   Step 2: 1234 → count = 2, temp = 123
   Step 3: 123 → count = 3, temp = 12
   Step 4: 12 → count = 4, temp = 1
   Step 5: 1 → count = 5, temp = 0
   Result: 5 digits

7. DATA TYPES:
   - long long: For large numbers
   - int: For digit count and counters
   - Arrays: For digit frequency analysis

8. DIGIT EXTRACTION:
   - Last digit: number % 10
   - Remove last digit: number / 10
   - Continue until number becomes 0

9. ADDITIONAL FEATURES:
   - Digit sum calculation
   - Digit frequency analysis
   - Palindrome checking
   - Even/odd digit counting

10. TIME COMPLEXITY:
    - Loop methods: O(log n) where n is the number
    - Mathematical method: O(1)
    - Space complexity: O(1) for all methods

SAMPLE OUTPUT:
Enter an integer: 12345

Number entered: 12345
Absolute value: 12345

--- METHOD 1: USING WHILE LOOP ---
Step-by-step division:
Number          Digits Counted
------          --------------
12345           1
1234            2
123             3
12              4
1               5

Using while loop: 5 digits

--- VERIFICATION ---
While loop result: 5 digits
For loop result: 5 digits
Do-while loop result: 5 digits
Mathematical result: 5 digits
✓ All methods give the same result!

=== FINAL SUMMARY ===
Original number: 12345
Number of digits: 5
*/