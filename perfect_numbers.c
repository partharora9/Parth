/*
Q14: Write a C program to find all Perfect numbers between 1 to n.

ANSWER:
*/

#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    int divisor_sum;
    int perfect_count = 0;
    long long total_sum = 0;
    
    printf("=== PERFECT NUMBERS FINDER (1 TO N) ===\n\n");
    
    // Input upper limit
    printf("Enter the upper limit (n): ");
    scanf("%d", &n);
    
    // Input validation
    if (n < 1) {
        printf("Error: Please enter a positive integer (n >= 1)!\n");
        return 1;
    }
    
    printf("\nFinding all perfect numbers between 1 and %d\n", n);
    printf("=============================================\n");
    
    // METHOD 1: BASIC PERFECT NUMBER CHECKING
    printf("\n--- METHOD 1: BASIC PERFECT NUMBER CHECKING ---\n");
    printf("Perfect numbers between 1 and %d:\n", n);
    
    for (i = 1; i <= n; i++) {
        divisor_sum = 0;
        
        // Find all proper divisors (divisors less than the number itself)
        for (j = 1; j < i; j++) {
            if (i % j == 0) {  // j is a divisor of i
                divisor_sum += j;
            }
        }
        
        // Check if sum of proper divisors equals the number
        if (divisor_sum == i && i > 1) {  // Perfect number (exclude 1)
            printf("%d ", i);
            perfect_count++;
            total_sum += i;
        }
    }
    
    if (perfect_count == 0) {
        printf("No perfect numbers found in this range.\n");
    } else {
        printf("\n");
    }
    
    // METHOD 2: DETAILED STEP-BY-STEP CHECKING
    printf("\n--- METHOD 2: DETAILED STEP-BY-STEP CHECKING ---\n");
    printf("Detailed perfect number checking process:\n");
    printf("Number\tProper Divisors\t\tSum\tResult\n");
    printf("------\t---------------\t\t---\t------\n");
    
    for (i = 1; i <= n && i <= 50; i++) {  // Limit to 50 for readability
        divisor_sum = 0;
        printf("%d\t", i);
        
        // Find and display all proper divisors
        int first_divisor = 1;
        for (j = 1; j < i; j++) {
            if (i % j == 0) {
                if (!first_divisor) printf(", ");
                printf("%d", j);
                divisor_sum += j;
                first_divisor = 0;
            }
        }
        
        if (i == 1) {
            printf("(none)");
        }
        
        printf("\t\t%d\t", divisor_sum);
        
        if (divisor_sum == i && i > 1) {
            printf("Perfect\n");
        } else {
            printf("Not Perfect\n");
        }
    }
    
    if (n > 50) {
        printf("... (showing detailed process for first 50 numbers only)\n");
    }
    
    // METHOD 3: OPTIMIZED PERFECT NUMBER CHECKING
    printf("\n--- METHOD 3: OPTIMIZED PERFECT NUMBER CHECKING ---\n");
    printf("Optimized perfect number search:\n");
    
    int optimized_count = 0;
    
    for (i = 2; i <= n; i++) {  // Start from 2 (1 is not perfect)
        divisor_sum = 1;  // 1 is always a proper divisor
        
        // Only check divisors up to sqrt(i)
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                divisor_sum += j;  // Add the divisor
                
                // Add the corresponding divisor (i/j) if it's different from j
                if (j != i / j && j != 1) {
                    divisor_sum += i / j;
                }
            }
        }
        
        if (divisor_sum == i) {
            printf("%d (divisor sum: %d) ", i, divisor_sum);
            optimized_count++;
        }
    }
    
    if (optimized_count == 0) {
        printf("No perfect numbers found using optimized method.\n");
    } else {
        printf("\n");
    }
    
    // METHOD 4: PERFECT NUMBER ANALYSIS WITH DIVISOR BREAKDOWN
    printf("\n--- METHOD 4: PERFECT NUMBER ANALYSIS ---\n");
    
    for (i = 1; i <= n; i++) {
        divisor_sum = 0;
        int divisors[1000];  // Array to store divisors
        int divisor_count = 0;
        
        // Find all proper divisors
        for (j = 1; j < i; j++) {
            if (i % j == 0) {
                divisors[divisor_count] = j;
                divisor_sum += j;
                divisor_count++;
            }
        }
        
        // Check if perfect number
        if (divisor_sum == i && i > 1) {
            printf("\nPerfect Number: %d\n", i);
            printf("Proper divisors: ");
            for (int k = 0; k < divisor_count; k++) {
                printf("%d", divisors[k]);
                if (k < divisor_count - 1) printf(" + ");
            }
            printf(" = %d\n", divisor_sum);
            printf("Number of proper divisors: %d\n", divisor_count);
            
            // Check if it follows Mersenne prime pattern
            // Perfect numbers have the form 2^(p-1) * (2^p - 1) where 2^p - 1 is prime
            printf("Factorization analysis:\n");
            int temp = i;
            int power_of_2 = 0;
            
            // Count powers of 2
            while (temp % 2 == 0) {
                power_of_2++;
                temp /= 2;
            }
            
            printf("  %d = 2^%d × %d\n", i, power_of_2, temp);
            
            // Check if temp is a Mersenne prime (2^p - 1)
            int p = power_of_2 + 1;
            int mersenne = (1 << p) - 1;  // 2^p - 1
            
            if (temp == mersenne) {
                printf("  This follows the Mersenne pattern: 2^%d × (2^%d - 1)\n", 
                       power_of_2, p);
                printf("  Where 2^%d - 1 = %d is a Mersenne prime\n", p, mersenne);
            }
        }
    }
    
    // PERFECT NUMBER PROPERTIES AND FACTS
    printf("\n--- PERFECT NUMBER PROPERTIES ---\n");
    printf("Properties of perfect numbers:\n");
    printf("• A perfect number equals the sum of its proper divisors\n");
    printf("• All known even perfect numbers have the form 2^(p-1) × (2^p - 1)\n");
    printf("• Where (2^p - 1) is a Mersenne prime\n");
    printf("• It's unknown if any odd perfect numbers exist\n");
    printf("• Perfect numbers end in 6 or 28 (for even perfect numbers)\n\n");
    
    printf("First few perfect numbers:\n");
    printf("6 = 1 + 2 + 3\n");
    printf("28 = 1 + 2 + 4 + 7 + 14\n");
    printf("496 = 1 + 2 + 4 + 8 + 16 + 31 + 62 + 124 + 248\n");
    printf("8128 = sum of its 14 proper divisors\n");
    
    // CLASSIFICATION OF NUMBERS
    printf("\n--- NUMBER CLASSIFICATION ---\n");
    printf("Based on sum of proper divisors:\n");
    
    int perfect_nums = 0, abundant_nums = 0, deficient_nums = 0;
    
    for (i = 2; i <= n && i <= 30; i++) {  // Limit for display
        divisor_sum = 0;
        
        for (j = 1; j < i; j++) {
            if (i % j == 0) {
                divisor_sum += j;
            }
        }
        
        printf("%d: sum = %d, ", i, divisor_sum);
        
        if (divisor_sum == i) {
            printf("Perfect\n");
            perfect_nums++;
        } else if (divisor_sum > i) {
            printf("Abundant (excess: %d)\n", divisor_sum - i);
            abundant_nums++;
        } else {
            printf("Deficient (deficit: %d)\n", i - divisor_sum);
            deficient_nums++;
        }
    }
    
    if (n > 30) {
        printf("... (showing classification for first 30 numbers only)\n");
    }
    
    // MERSENNE PRIMES AND PERFECT NUMBERS
    printf("\n--- MERSENNE PRIMES AND PERFECT NUMBERS ---\n");
    printf("Connection between Mersenne primes and perfect numbers:\n");
    printf("If 2^p - 1 is prime (Mersenne prime), then 2^(p-1) × (2^p - 1) is perfect\n\n");
    
    printf("Checking Mersenne primes up to reasonable limit:\n");
    printf("p\t2^p - 1\t\tPrime?\tPerfect Number\n");
    printf("-\t-------\t\t------\t--------------\n");
    
    for (int p = 2; p <= 13; p++) {  // Check first few values
        long long mersenne = (1LL << p) - 1;  // 2^p - 1
        
        // Check if mersenne is prime
        int is_prime = 1;
        if (mersenne > 1) {
            for (long long k = 2; k <= sqrt(mersenne); k++) {
                if (mersenne % k == 0) {
                    is_prime = 0;
                    break;
                }
            }
        } else {
            is_prime = 0;
        }
        
        printf("%d\t%lld\t\t%s\t", p, mersenne, is_prime ? "Yes" : "No");
        
        if (is_prime) {
            long long perfect = (1LL << (p - 1)) * mersenne;
            printf("%lld", perfect);
            
            if (perfect <= n) {
                printf(" ✓");
            }
        } else {
            printf("-");
        }
        printf("\n");
    }
    
    // PERFORMANCE ANALYSIS
    printf("\n--- PERFORMANCE ANALYSIS ---\n");
    printf("Basic method:\n");
    printf("  Time Complexity: O(n²)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  For each number, check all smaller numbers as divisors\n\n");
    
    printf("Optimized method:\n");
    printf("  Time Complexity: O(n√n)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  For each number, check divisors only up to √n\n");
    
    // INTERESTING FACTS
    printf("\n--- INTERESTING FACTS ---\n");
    printf("• Only 51 perfect numbers are currently known\n");
    printf("• The largest known perfect number has over 49 million digits\n");
    printf("• All known perfect numbers are even\n");
    printf("• Perfect numbers are rare - only 4 exist below 10,000\n");
    printf("• Ancient Greeks knew about perfect numbers\n");
    printf("• Perfect numbers are related to Mersenne primes\n");
    
    // VERIFICATION AND STATISTICS
    printf("\n--- STATISTICS ---\n");
    printf("Range searched: 1 to %d\n", n);
    printf("Perfect numbers found: %d\n", perfect_count);
    
    if (perfect_count > 0) {
        printf("Sum of perfect numbers: %lld\n", total_sum);
        printf("Average: %.2f\n", (double)total_sum / perfect_count);
        printf("Density: %.6f%% (%.2f per million)\n", 
               (double)perfect_count / n * 100,
               (double)perfect_count / n * 1000000);
    }
    
    // List known perfect numbers in range
    printf("\nKnown perfect numbers that should appear in range 1 to %d:\n", n);
    long long known_perfects[] = {6, 28, 496, 8128, 33550336LL};
    int known_count = 5;
    
    for (int k = 0; k < known_count; k++) {
        if (known_perfects[k] <= n) {
            printf("%lld ", known_perfects[k]);
        }
    }
    printf("\n");
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Search range: 1 to %d\n", n);
    printf("Perfect numbers found: %d\n", perfect_count);
    
    if (perfect_count > 0) {
        printf("Perfect numbers: ");
        // Re-find and display perfect numbers
        for (i = 1; i <= n; i++) {
            divisor_sum = 0;
            for (j = 1; j < i; j++) {
                if (i % j == 0) {
                    divisor_sum += j;
                }
            }
            if (divisor_sum == i && i > 1) {
                printf("%d ", i);
            }
        }
        printf("\n");
    } else {
        printf("No perfect numbers found in this range.\n");
        printf("Try a larger range (at least 6 for the first perfect number).\n");
    }
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. PERFECT NUMBER DEFINITION:
   - A perfect number is a positive integer equal to the sum of its proper divisors
   - Proper divisors are all positive divisors except the number itself
   - Examples: 6 = 1+2+3, 28 = 1+2+4+7+14

2. ALGORITHM:
   For each number i from 1 to n:
   1. Find all proper divisors (numbers that divide i evenly, except i itself)
   2. Calculate sum of these divisors
   3. If sum equals i, then i is a perfect number

3. BASIC IMPLEMENTATION:
   for (i = 1; i <= n; i++) {
       divisor_sum = 0;
       for (j = 1; j < i; j++) {
           if (i % j == 0) {
               divisor_sum += j;
           }
       }
       if (divisor_sum == i && i > 1) {
           printf("%d is perfect\n", i);
       }
   }

4. OPTIMIZATION:
   - Only check divisors up to √i
   - When finding divisor j, also add i/j (if different)
   - Reduces time complexity from O(n²) to O(n√n)

5. KNOWN PERFECT NUMBERS:
   - 6 = 1 + 2 + 3
   - 28 = 1 + 2 + 4 + 7 + 14
   - 496 = sum of 9 proper divisors
   - 8128 = sum of 14 proper divisors
   - 33,550,336 = fifth perfect number

6. MATHEMATICAL PROPERTIES:
   - All known even perfect numbers have form 2^(p-1) × (2^p - 1)
   - Where 2^p - 1 is a Mersenne prime
   - No odd perfect numbers are known
   - Perfect numbers are extremely rare

7. MERSENNE PRIMES CONNECTION:
   - If 2^p - 1 is prime, then 2^(p-1) × (2^p - 1) is perfect
   - p = 2: 2^1 × (2^2 - 1) = 2 × 3 = 6
   - p = 3: 2^2 × (2^3 - 1) = 4 × 7 = 28
   - p = 5: 2^4 × (2^5 - 1) = 16 × 31 = 496

8. NUMBER CLASSIFICATION:
   - Perfect: sum of divisors = number
   - Abundant: sum of divisors > number
   - Deficient: sum of divisors < number

9. TIME COMPLEXITY:
   - Basic method: O(n²)
   - Optimized method: O(n√n)
   - Space complexity: O(1) for both

10. PRACTICAL CONSIDERATIONS:
    - Perfect numbers grow very quickly
    - Only 51 perfect numbers are known
    - Computational search becomes impractical for large ranges

SAMPLE OUTPUT:
Enter the upper limit (n): 1000

Finding all perfect numbers between 1 and 1000
=============================================

--- METHOD 1: BASIC PERFECT NUMBER CHECKING ---
Perfect numbers between 1 and 1000:
6 28 496

Perfect Number: 6
Proper divisors: 1 + 2 + 3 = 6
Number of proper divisors: 3

Perfect Number: 28
Proper divisors: 1 + 2 + 4 + 7 + 14 = 28
Number of proper divisors: 5

Perfect Number: 496
Proper divisors: 1 + 2 + 4 + 8 + 16 + 31 + 62 + 124 + 248 = 496
Number of proper divisors: 9

=== FINAL SUMMARY ===
Search range: 1 to 1000
Perfect numbers found: 3
Perfect numbers: 6 28 496
*/