/*
Q11: Write a C program to input number from user and check number is palindrome or not using loop.

ANSWER:
*/

#include <stdio.h>

int main() {
    long long number, original_number, reversed_number = 0, temp;
    int digit;
    
    printf("=== PALINDROME NUMBER CHECKER ===\n\n");
    
    // Input number from user
    printf("Enter a number: ");
    scanf("%lld", &number);
    
    // Store original number for comparison
    original_number = number;
    
    // Handle negative numbers
    if (number < 0) {
        printf("\nNote: Negative numbers are not considered palindromes.\n");
        printf("Checking absolute value: %lld\n", -number);
        number = -number;
    }
    
    printf("\nOriginal number: %lld\n", original_number);
    printf("Number to check: %lld\n", number);
    
    // METHOD 1: USING WHILE LOOP (MOST COMMON)
    printf("\n--- METHOD 1: REVERSING USING WHILE LOOP ---\n");
    
    temp = number;
    reversed_number = 0;
    
    printf("Step-by-step reversal process:\n");
    printf("Step\tCurrent Number\tLast Digit\tReversed So Far\n");
    printf("----\t--------------\t----------\t---------------\n");
    
    int step = 1;
    while (temp > 0) {
        digit = temp % 10;                    // Extract last digit
        reversed_number = reversed_number * 10 + digit;  // Add to reversed number
        printf("%d\t%lld\t\t%d\t\t%lld\n", step, temp, digit, reversed_number);
        temp = temp / 10;                     // Remove last digit
        step++;
    }
    
    printf("\nOriginal number: %lld\n", number);
    printf("Reversed number: %lld\n", reversed_number);
    
    // Check if palindrome
    if (number == reversed_number) {
        printf("✓ %lld is a PALINDROME number!\n", number);
    } else {
        printf("✗ %lld is NOT a palindrome number.\n", number);
    }
    
    // METHOD 2: USING FOR LOOP
    printf("\n--- METHOD 2: REVERSING USING FOR LOOP ---\n");
    
    long long for_reversed = 0;
    printf("For loop reversal:\n");
    
    for (temp = number; temp > 0; temp /= 10) {
        digit = temp % 10;
        for_reversed = for_reversed * 10 + digit;
        printf("temp = %lld, digit = %d, reversed = %lld\n", temp, digit, for_reversed);
    }
    
    printf("For loop result: %lld %s palindrome\n", 
           number, (number == for_reversed) ? "is a" : "is not a");
    
    // METHOD 3: USING DO-WHILE LOOP
    printf("\n--- METHOD 3: REVERSING USING DO-WHILE LOOP ---\n");
    
    temp = number;
    long long do_while_reversed = 0;
    
    if (temp == 0) {
        do_while_reversed = 0;
    } else {
        do {
            digit = temp % 10;
            do_while_reversed = do_while_reversed * 10 + digit;
            temp /= 10;
        } while (temp > 0);
    }
    
    printf("Do-while result: %lld %s palindrome\n", 
           number, (number == do_while_reversed) ? "is a" : "is not a");
    
    // METHOD 4: DIGIT-BY-DIGIT COMPARISON (ALTERNATIVE APPROACH)
    printf("\n--- METHOD 4: DIGIT-BY-DIGIT COMPARISON ---\n");
    
    // First, count digits
    temp = number;
    int digit_count = 0;
    while (temp > 0) {
        digit_count++;
        temp /= 10;
    }
    
    printf("Number of digits: %d\n", digit_count);
    
    // Extract digits into array
    int digits[20];  // Assuming max 20 digits
    temp = number;
    for (int i = 0; i < digit_count; i++) {
        digits[i] = temp % 10;
        temp /= 10;
    }
    
    printf("Digits (right to left): ");
    for (int i = 0; i < digit_count; i++) {
        printf("%d ", digits[i]);
    }
    printf("\n");
    
    // Compare digits from both ends
    int is_palindrome = 1;
    printf("Comparing digits:\n");
    for (int i = 0; i < digit_count / 2; i++) {
        printf("Position %d: %d vs Position %d: %d", 
               i+1, digits[i], digit_count-i, digits[digit_count-1-i]);
        if (digits[i] != digits[digit_count-1-i]) {
            is_palindrome = 0;
            printf(" ✗ Not equal\n");
            break;
        } else {
            printf(" ✓ Equal\n");
        }
    }
    
    printf("Digit comparison result: %lld %s palindrome\n", 
           number, is_palindrome ? "is a" : "is not a");
    
    // DETAILED REVERSAL EXPLANATION
    printf("\n--- DETAILED REVERSAL EXPLANATION ---\n");
    printf("Algorithm to reverse a number:\n");
    printf("1. Initialize reversed = 0\n");
    printf("2. While number > 0:\n");
    printf("   a. Extract last digit: digit = number %% 10\n");
    printf("   b. Add to reversed: reversed = reversed * 10 + digit\n");
    printf("   c. Remove last digit: number = number / 10\n");
    printf("3. Compare original with reversed\n\n");
    
    printf("Example with %lld:\n", number);
    temp = number;
    long long demo_reversed = 0;
    int demo_step = 1;
    
    while (temp > 0) {
        digit = temp % 10;
        printf("Step %d: digit = %lld %% 10 = %d\n", demo_step, temp, digit);
        printf("        reversed = %lld * 10 + %d = %lld\n", 
               demo_reversed, digit, demo_reversed * 10 + digit);
        demo_reversed = demo_reversed * 10 + digit;
        temp /= 10;
        printf("        remaining = %lld / 10 = %lld\n\n", temp * 10, temp);
        demo_step++;
    }
    
    // PALINDROME EXAMPLES AND PATTERNS
    printf("--- PALINDROME EXAMPLES AND PATTERNS ---\n");
    
    printf("Single digit palindromes: 0, 1, 2, 3, 4, 5, 6, 7, 8, 9\n");
    printf("Two digit palindromes: 11, 22, 33, 44, 55, 66, 77, 88, 99\n");
    printf("Three digit palindromes: 101, 111, 121, 131, 141, 151, ...\n");
    printf("Four digit palindromes: 1001, 1111, 1221, 1331, 1441, ...\n");
    
    // Test some examples
    int test_numbers[] = {121, 1221, 12321, 123454321, 1234, 12345};
    int test_count = 6;
    
    printf("\nTesting some examples:\n");
    printf("Number\t\tReversed\tPalindrome?\n");
    printf("------\t\t--------\t-----------\n");
    
    for (int i = 0; i < test_count; i++) {
        temp = test_numbers[i];
        long long test_reversed = 0;
        
        while (temp > 0) {
            test_reversed = test_reversed * 10 + temp % 10;
            temp /= 10;
        }
        
        printf("%d\t\t%lld\t\t%s\n", test_numbers[i], test_reversed,
               (test_numbers[i] == test_reversed) ? "Yes" : "No");
    }
    
    // SPECIAL CASES
    printf("\n--- SPECIAL CASES ---\n");
    
    // Single digit
    if (number >= 0 && number <= 9) {
        printf("✓ Single digit numbers (0-9) are always palindromes\n");
    }
    
    // Zero
    if (number == 0) {
        printf("✓ Zero is considered a palindrome\n");
    }
    
    // Numbers ending with zero
    if (number % 10 == 0 && number != 0) {
        printf("Note: Numbers ending with 0 (except 0 itself) cannot be palindromes\n");
        printf("      because reversed number won't have leading zeros\n");
    }
    
    // MATHEMATICAL PROPERTIES
    printf("\n--- MATHEMATICAL PROPERTIES ---\n");
    printf("Properties of palindrome numbers:\n");
    printf("• All single-digit numbers are palindromes\n");
    printf("• A number ending in 0 (except 0) cannot be a palindrome\n");
    printf("• Palindromes read the same forwards and backwards\n");
    printf("• Sum of a number and its reverse sometimes gives palindromes\n");
    
    // PERFORMANCE ANALYSIS
    printf("\n--- PERFORMANCE ANALYSIS ---\n");
    printf("Time Complexity: O(log n) where n is the number\n");
    printf("Space Complexity: O(1) for reversal method\n");
    printf("                  O(log n) for digit array method\n");
    printf("Number of operations: %d (number of digits)\n", 
           (number == 0) ? 1 : (int)log10(number) + 1);
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("While loop result: %s\n", (number == reversed_number) ? "Palindrome" : "Not palindrome");
    printf("For loop result: %s\n", (number == for_reversed) ? "Palindrome" : "Not palindrome");
    printf("Do-while result: %s\n", (number == do_while_reversed) ? "Palindrome" : "Not palindrome");
    printf("Digit comparison result: %s\n", is_palindrome ? "Palindrome" : "Not palindrome");
    
    if ((number == reversed_number) == (number == for_reversed) && 
        (number == for_reversed) == (number == do_while_reversed) &&
        (number == do_while_reversed) == is_palindrome) {
        printf("✓ All methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // FINAL RESULT
    printf("\n=== FINAL RESULT ===\n");
    printf("Original number: %lld\n", original_number);
    printf("Reversed number: %lld\n", reversed_number);
    printf("Result: %lld %s a palindrome number.\n", 
           (original_number < 0) ? -number : number,
           (number == reversed_number) ? "IS" : "is NOT");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. PALINDROME DEFINITION:
   - A palindrome number reads the same forwards and backwards
   - Examples: 121, 1221, 12321, 1234321
   - Single digits (0-9) are always palindromes

2. ALGORITHM APPROACH:
   - Reverse the given number using loops
   - Compare original number with reversed number
   - If they are equal, it's a palindrome

3. REVERSAL ALGORITHM:
   Step 1: Initialize reversed = 0
   Step 2: While number > 0:
           a. Extract last digit: digit = number % 10
           b. Build reversed: reversed = reversed * 10 + digit
           c. Remove last digit: number = number / 10
   Step 3: Compare original with reversed

4. LOOP IMPLEMENTATIONS:

   WHILE LOOP:
   while (temp > 0) {
       digit = temp % 10;
       reversed = reversed * 10 + digit;
       temp /= 10;
   }

   FOR LOOP:
   for (temp = number; temp > 0; temp /= 10) {
       digit = temp % 10;
       reversed = reversed * 10 + digit;
   }

   DO-WHILE LOOP:
   do {
       digit = temp % 10;
       reversed = reversed * 10 + digit;
       temp /= 10;
   } while (temp > 0);

5. STEP-BY-STEP EXAMPLE (121):
   Step 1: temp = 121, digit = 1, reversed = 0*10 + 1 = 1
   Step 2: temp = 12,  digit = 2, reversed = 1*10 + 2 = 12
   Step 3: temp = 1,   digit = 1, reversed = 12*10 + 1 = 121
   Result: 121 == 121 → Palindrome

6. SPECIAL CASES:
   - Single digits (0-9): Always palindromes
   - Zero: Considered a palindrome
   - Negative numbers: Usually not considered palindromes
   - Numbers ending in 0: Cannot be palindromes (except 0)

7. ALTERNATIVE APPROACH:
   - Extract all digits into an array
   - Compare digits from both ends
   - More memory but clearer logic

8. MATHEMATICAL OPERATIONS:
   - Modulo (%) operator: Gets last digit
   - Integer division (/): Removes last digit
   - Multiplication (*): Shifts digits left

9. DATA TYPES:
   - long long: For large numbers
   - int: For digits and counters
   - Arrays: For digit storage (alternative method)

10. TIME COMPLEXITY:
    - O(log n) where n is the number
    - Depends on number of digits
    - Each digit requires constant time operations

SAMPLE OUTPUT:
Enter a number: 12321

Original number: 12321
Number to check: 12321

--- METHOD 1: REVERSING USING WHILE LOOP ---
Step-by-step reversal process:
Step    Current Number  Last Digit      Reversed So Far
----    --------------  ----------      ---------------
1       12321           1               1
2       1232            2               12
3       123             3               123
4       12              2               1232
5       1               1               12321

Original number: 12321
Reversed number: 12321
✓ 12321 is a PALINDROME number!

=== FINAL RESULT ===
Original number: 12321
Reversed number: 12321
Result: 12321 IS a palindrome number.
*/