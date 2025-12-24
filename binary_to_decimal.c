/*
Q15: Write a C program to input binary number from user and convert binary number to decimal number system.

ANSWER:
*/

#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    char binary[65];  // Support up to 64-bit binary numbers
    long long decimal = 0;
    int length, i;
    int power = 0;
    int valid_binary = 1;
    
    printf("=== BINARY TO DECIMAL CONVERTER ===\n\n");
    
    // Input binary number as string
    printf("Enter a binary number: ");
    scanf("%s", binary);
    
    // Get length of binary string
    length = strlen(binary);
    
    printf("\nBinary number entered: %s\n", binary);
    printf("Length: %d bits\n", length);
    
    // INPUT VALIDATION
    printf("\n--- INPUT VALIDATION ---\n");
    
    // Check if input contains only 0s and 1s
    for (i = 0; i < length; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            printf("Error: Invalid binary digit '%c' at position %d\n", binary[i], i + 1);
            valid_binary = 0;
        }
    }
    
    if (!valid_binary) {
        printf("Please enter a valid binary number containing only 0s and 1s.\n");
        return 1;
    }
    
    printf("✓ Valid binary number\n");
    
    // METHOD 1: CONVERSION USING POSITIONAL NOTATION
    printf("\n--- METHOD 1: POSITIONAL NOTATION METHOD ---\n");
    
    decimal = 0;
    power = 0;
    
    printf("Conversion process (right to left):\n");
    printf("Position\tBit\tPower\tValue\t\tRunning Total\n");
    printf("--------\t---\t-----\t-----\t\t-------------\n");
    
    // Process from right to left (least significant bit first)
    for (i = length - 1; i >= 0; i--) {
        int bit = binary[i] - '0';  // Convert character to integer
        long long bit_value = bit * (long long)pow(2, power);
        decimal += bit_value;
        
        printf("%d\t\t%d\t2^%d\t%d × %lld = %lld\t%lld\n", 
               power, bit, power, bit, (long long)pow(2, power), bit_value, decimal);
        
        power++;
    }
    
    printf("\nDecimal equivalent (Method 1): %lld\n", decimal);
    
    // METHOD 2: HORNER'S METHOD (LEFT TO RIGHT)
    printf("\n--- METHOD 2: HORNER'S METHOD ---\n");
    
    long long horner_decimal = 0;
    
    printf("Conversion process (left to right):\n");
    printf("Step\tBit\tFormula\t\t\tResult\n");
    printf("----\t---\t-------\t\t\t------\n");
    
    for (i = 0; i < length; i++) {
        int bit = binary[i] - '0';
        horner_decimal = horner_decimal * 2 + bit;
        
        printf("%d\t%d\t%lld × 2 + %d\t\t%lld\n", 
               i + 1, bit, (horner_decimal - bit) / 2, bit, horner_decimal);
    }
    
    printf("\nDecimal equivalent (Method 2): %lld\n", horner_decimal);
    
    // METHOD 3: DETAILED BIT-BY-BIT ANALYSIS
    printf("\n--- METHOD 3: DETAILED BIT ANALYSIS ---\n");
    
    printf("Binary: %s\n", binary);
    printf("Positions: ");
    for (i = 0; i < length; i++) {
        printf("%d", length - 1 - i);
        if (i < length - 1) printf(" ");
    }
    printf("\n");
    
    printf("Powers of 2: ");
    for (i = 0; i < length; i++) {
        printf("2^%d", length - 1 - i);
        if (i < length - 1) printf(" ");
    }
    printf("\n");
    
    printf("Decimal values: ");
    for (i = 0; i < length; i++) {
        printf("%lld", (long long)pow(2, length - 1 - i));
        if (i < length - 1) printf(" ");
    }
    printf("\n");
    
    printf("Contribution: ");
    long long detailed_decimal = 0;
    for (i = 0; i < length; i++) {
        int bit = binary[i] - '0';
        long long contribution = bit * (long long)pow(2, length - 1 - i);
        detailed_decimal += contribution;
        printf("%lld", contribution);
        if (i < length - 1) printf(" ");
    }
    printf("\n");
    
    printf("Sum: ");
    for (i = 0; i < length; i++) {
        int bit = binary[i] - '0';
        long long contribution = bit * (long long)pow(2, length - 1 - i);
        if (contribution > 0) {
            printf("%lld", contribution);
            if (i < length - 1) {
                // Check if there are more non-zero contributions
                int more_contributions = 0;
                for (int j = i + 1; j < length; j++) {
                    if ((binary[j] - '0') * (long long)pow(2, length - 1 - j) > 0) {
                        more_contributions = 1;
                        break;
                    }
                }
                if (more_contributions) printf(" + ");
            }
        }
    }
    printf(" = %lld\n", detailed_decimal);
    
    // BINARY REPRESENTATION BREAKDOWN
    printf("\n--- BINARY REPRESENTATION BREAKDOWN ---\n");
    
    printf("Binary number: %s\n", binary);
    printf("Breakdown:\n");
    
    for (i = 0; i < length; i++) {
        int bit = binary[i] - '0';
        int position = length - 1 - i;
        long long place_value = (long long)pow(2, position);
        
        printf("Bit %d (position %d): %d × 2^%d = %d × %lld = %lld\n", 
               i + 1, position, bit, position, bit, place_value, bit * place_value);
    }
    
    // DIFFERENT BINARY FORMATS
    printf("\n--- DIFFERENT BINARY FORMATS ---\n");
    
    printf("Standard binary: %s\n", binary);
    printf("With separators: ");
    for (i = 0; i < length; i++) {
        printf("%c", binary[i]);
        if ((length - i - 1) % 4 == 0 && i < length - 1) {
            printf(" ");
        }
    }
    printf("\n");
    
    printf("With positions: ");
    for (i = 0; i < length; i++) {
        printf("%c", binary[i]);
    }
    printf("\n");
    printf("Positions:      ");
    for (i = 0; i < length; i++) {
        printf("%d", (length - 1 - i) % 10);
    }
    printf("\n");
    
    // POWERS OF 2 TABLE
    printf("\n--- POWERS OF 2 REFERENCE TABLE ---\n");
    printf("Power\t2^n\t\tBinary\n");
    printf("-----\t---\t\t------\n");
    
    for (i = 0; i <= 16 && i < length; i++) {
        long long power_value = (long long)pow(2, i);
        printf("%d\t%lld\t\t", i, power_value);
        
        // Convert power_value to binary for display
        if (power_value == 1) {
            printf("1");
        } else {
            char temp_binary[65] = {0};
            long long temp = power_value;
            int temp_pos = 0;
            
            while (temp > 0) {
                temp_binary[temp_pos] = (temp % 2) + '0';
                temp /= 2;
                temp_pos++;
            }
            
            // Reverse the string
            for (int j = temp_pos - 1; j >= 0; j--) {
                printf("%c", temp_binary[j]);
            }
        }
        printf("\n");
    }
    
    // CONVERSION VERIFICATION
    printf("\n--- CONVERSION VERIFICATION ---\n");
    
    // Convert decimal back to binary to verify
    long long temp_decimal = decimal;
    char verification_binary[65] = {0};
    int pos = 0;
    
    if (temp_decimal == 0) {
        verification_binary[0] = '0';
        pos = 1;
    } else {
        while (temp_decimal > 0) {
            verification_binary[pos] = (temp_decimal % 2) + '0';
            temp_decimal /= 2;
            pos++;
        }
    }
    
    // Reverse the verification binary
    char reversed_binary[65] = {0};
    for (i = 0; i < pos; i++) {
        reversed_binary[i] = verification_binary[pos - 1 - i];
    }
    
    printf("Original binary: %s\n", binary);
    printf("Decimal result: %lld\n", decimal);
    printf("Back to binary: %s\n", reversed_binary);
    
    if (strcmp(binary, reversed_binary) == 0) {
        printf("✓ Conversion verified successfully!\n");
    } else {
        // Check if it's just leading zeros
        int original_start = 0;
        while (original_start < length - 1 && binary[original_start] == '0') {
            original_start++;
        }
        
        if (strcmp(binary + original_start, reversed_binary) == 0) {
            printf("✓ Conversion verified (ignoring leading zeros)!\n");
        } else {
            printf("✗ Conversion verification failed!\n");
        }
    }
    
    // BINARY ARITHMETIC EXAMPLES
    printf("\n--- BINARY ARITHMETIC EXAMPLES ---\n");
    
    if (decimal > 0) {
        printf("Decimal %lld in different number systems:\n", decimal);
        printf("Binary: %s\n", binary);
        printf("Decimal: %lld\n", decimal);
        printf("Octal: %llo\n", decimal);
        printf("Hexadecimal: %llX\n", decimal);
    }
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Binary to decimal conversion is used in:\n");
    printf("• Computer memory addressing\n");
    printf("• Digital signal processing\n");
    printf("• Network protocols (IP addresses)\n");
    printf("• Embedded systems programming\n");
    printf("• Cryptography and security\n");
    printf("• Computer graphics and image processing\n");
    
    // ALGORITHM COMPLEXITY
    printf("\n--- ALGORITHM COMPLEXITY ---\n");
    printf("Method 1 (Positional notation):\n");
    printf("  Time Complexity: O(n) where n is number of bits\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: %d multiplications and additions\n", length);
    
    printf("\nMethod 2 (Horner's method):\n");
    printf("  Time Complexity: O(n)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Operations: %d multiplications and additions\n", length);
    printf("  Advantage: No need for power calculations\n");
    
    // FINAL RESULT
    printf("\n=== FINAL RESULT ===\n");
    printf("Binary input: %s\n", binary);
    printf("Decimal output: %lld\n", decimal);
    printf("Number of bits: %d\n", length);
    printf("Conversion method: Positional notation\n");
    
    // Verify all methods give same result
    if (decimal == horner_decimal && horner_decimal == detailed_decimal) {
        printf("✓ All conversion methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. BINARY NUMBER SYSTEM:
   - Base-2 number system using only digits 0 and 1
   - Each position represents a power of 2
   - Rightmost bit is 2^0, next is 2^1, then 2^2, etc.

2. CONVERSION ALGORITHM (POSITIONAL NOTATION):
   - Start from rightmost bit (least significant)
   - Multiply each bit by corresponding power of 2
   - Sum all the products to get decimal equivalent
   - Formula: decimal = Σ(bit_i × 2^i) for i = 0 to n-1

3. STEP-BY-STEP PROCESS:
   Example: Binary 1101 to Decimal
   Position: 3 2 1 0
   Binary:   1 1 0 1
   
   Calculation:
   1 × 2^3 = 1 × 8 = 8
   1 × 2^2 = 1 × 4 = 4
   0 × 2^1 = 0 × 2 = 0
   1 × 2^0 = 1 × 1 = 1
   
   Sum: 8 + 4 + 0 + 1 = 13

4. HORNER'S METHOD (ALTERNATIVE):
   - Process bits from left to right
   - Start with result = 0
   - For each bit: result = result × 2 + bit
   - More efficient as it avoids power calculations

5. INPUT HANDLING:
   - Read binary as string to handle large numbers
   - Validate input contains only 0s and 1s
   - Support up to 64-bit binary numbers

6. IMPLEMENTATION DETAILS:
   - Use long long for large decimal results
   - String manipulation for binary input
   - Character to integer conversion: '0' -> 0, '1' -> 1

7. VALIDATION:
   - Check each character is 0 or 1
   - Handle leading zeros properly
   - Verify conversion by converting back to binary

8. OPTIMIZATION:
   - Horner's method avoids repeated power calculations
   - Single pass through binary string
   - Minimal memory usage

9. ERROR HANDLING:
   - Invalid characters in binary input
   - Empty input strings
   - Overflow for very large numbers

10. APPLICATIONS:
    - Computer systems and programming
    - Digital electronics
    - Network addressing
    - Data encoding and compression

SAMPLE OUTPUT:
Enter a binary number: 1101

Binary number entered: 1101
Length: 4 bits

--- METHOD 1: POSITIONAL NOTATION METHOD ---
Conversion process (right to left):
Position    Bit    Power    Value        Running Total
--------    ---    -----    -----        -------------
0           1      2^0      1 × 1 = 1    1
1           0      2^1      0 × 2 = 0    1
2           1      2^2      1 × 4 = 4    5
3           1      2^3      1 × 8 = 8    13

Decimal equivalent (Method 1): 13

=== FINAL RESULT ===
Binary input: 1101
Decimal output: 13
Number of bits: 4
*/