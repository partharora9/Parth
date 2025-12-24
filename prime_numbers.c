/*
Q13: Write a C program to print all Prime numbers between 1 to n using loop.

ANSWER:
*/

#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    int is_prime;
    int prime_count = 0;
    int prime_sum = 0;
    
    printf("=== PRIME NUMBERS FINDER (1 TO N) ===\n\n");
    
    // Input upper limit
    printf("Enter the upper limit (n): ");
    scanf("%d", &n);
    
    // Input validation
    if (n < 1) {
        printf("Error: Please enter a positive integer (n >= 1)!\n");
        return 1;
    }
    
    printf("\nFinding all prime numbers between 1 and %d\n", n);
    printf("==========================================\n");
    
    // METHOD 1: BASIC PRIME CHECKING USING NESTED LOOPS
    printf("\n--- METHOD 1: BASIC PRIME CHECKING ---\n");
    printf("Prime numbers between 1 and %d:\n", n);
    
    for (i = 2; i <= n; i++) {  // Start from 2 (first prime number)
        is_prime = 1;  // Assume number is prime
        
        // Check if i has any divisors other than 1 and itself
        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                is_prime = 0;  // Not prime if divisible by j
                break;         // No need to check further
            }
        }
        
        // If no divisors found, it's prime
        if (is_prime) {
            printf("%d ", i);
            prime_count++;
            prime_sum += i;
        }
    }
    printf("\n");
    
    // METHOD 2: OPTIMIZED PRIME CHECKING (CHECK UP TO SQRT)
    printf("\n--- METHOD 2: OPTIMIZED PRIME CHECKING ---\n");
    printf("Prime numbers (optimized method):\n");
    
    int optimized_count = 0;
    int optimized_sum = 0;
    
    for (i = 2; i <= n; i++) {
        is_prime = 1;
        
        // Only check divisors up to sqrt(i)
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        
        if (is_prime) {
            printf("%d ", i);
            optimized_count++;
            optimized_sum += i;
        }
    }
    printf("\n");
    
    // METHOD 3: DETAILED STEP-BY-STEP CHECKING
    printf("\n--- METHOD 3: DETAILED STEP-BY-STEP CHECKING ---\n");
    printf("Detailed prime checking process:\n");
    printf("Number\tDivisors Checked\tResult\n");
    printf("------\t----------------\t------\n");
    
    for (i = 2; i <= n && i <= 20; i++) {  // Limit to 20 for readability
        is_prime = 1;
        printf("%d\t", i);
        
        // Check divisors and show process
        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                printf("%d(÷) ", j);
                is_prime = 0;
                break;
            } else {
                printf("%d(✓) ", j);
            }
        }
        
        printf("\t\t%s\n", is_prime ? "Prime" : "Not Prime");
    }
    
    if (n > 20) {
        printf("... (showing detailed process for first 20 numbers only)\n");
    }
    
    // METHOD 4: SIEVE OF ERATOSTHENES (EFFICIENT FOR LARGE RANGES)
    printf("\n--- METHOD 4: SIEVE OF ERATOSTHENES ---\n");
    
    // Create boolean array to mark prime numbers
    int sieve[n + 1];
    int sieve_count = 0;
    int sieve_sum = 0;
    
    // Initialize all numbers as prime
    for (i = 0; i <= n; i++) {
        sieve[i] = 1;  // 1 means prime
    }
    
    sieve[0] = sieve[1] = 0;  // 0 and 1 are not prime
    
    // Sieve process
    for (i = 2; i * i <= n; i++) {
        if (sieve[i]) {  // If i is prime
            // Mark all multiples of i as not prime
            for (j = i * i; j <= n; j += i) {
                sieve[j] = 0;
            }
        }
    }
    
    printf("Prime numbers using Sieve of Eratosthenes:\n");
    for (i = 2; i <= n; i++) {
        if (sieve[i]) {
            printf("%d ", i);
            sieve_count++;
            sieve_sum += i;
        }
    }
    printf("\n");
    
    // PRIME ANALYSIS
    printf("\n--- PRIME ANALYSIS ---\n");
    printf("Range: 1 to %d\n", n);
    printf("Total prime numbers: %d\n", prime_count);
    printf("Sum of all primes: %d\n", prime_sum);
    if (prime_count > 0) {
        printf("Average of primes: %.2f\n", (double)prime_sum / prime_count);
    }
    printf("Largest prime in range: ");
    
    // Find largest prime
    for (i = n; i >= 2; i--) {
        is_prime = 1;
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d\n", i);
            break;
        }
    }
    
    // PRIME PATTERNS AND PROPERTIES
    printf("\n--- PRIME PATTERNS AND PROPERTIES ---\n");
    
    // Count even and odd primes
    int even_primes = 0, odd_primes = 0;
    for (i = 2; i <= n; i++) {
        is_prime = 1;
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            if (i % 2 == 0) {
                even_primes++;
            } else {
                odd_primes++;
            }
        }
    }
    
    printf("Even primes: %d (only 2 is even prime)\n", even_primes);
    printf("Odd primes: %d\n", odd_primes);
    
    // Twin primes (primes that differ by 2)
    printf("\nTwin primes in range (p, p+2):\n");
    for (i = 2; i <= n - 2; i++) {
        // Check if both i and i+2 are prime
        int first_prime = 1, second_prime = 1;
        
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                first_prime = 0;
                break;
            }
        }
        
        for (j = 2; j <= sqrt(i + 2); j++) {
            if ((i + 2) % j == 0) {
                second_prime = 0;
                break;
            }
        }
        
        if (first_prime && second_prime) {
            printf("(%d, %d) ", i, i + 2);
        }
    }
    printf("\n");
    
    // PRIME DENSITY
    printf("\n--- PRIME DENSITY ---\n");
    printf("Prime density in range 1 to %d: %.2f%%\n", 
           n, (double)prime_count / n * 100);
    
    // Show density in different ranges
    if (n >= 100) {
        int ranges[] = {10, 50, 100};
        int range_count = 3;
        
        for (int r = 0; r < range_count && ranges[r] <= n; r++) {
            int range_primes = 0;
            for (i = 2; i <= ranges[r]; i++) {
                is_prime = 1;
                for (j = 2; j <= sqrt(i); j++) {
                    if (i % j == 0) {
                        is_prime = 0;
                        break;
                    }
                }
                if (is_prime) range_primes++;
            }
            printf("Prime density in 1 to %d: %.2f%% (%d primes)\n", 
                   ranges[r], (double)range_primes / ranges[r] * 100, range_primes);
        }
    }
    
    // PERFORMANCE COMPARISON
    printf("\n--- PERFORMANCE COMPARISON ---\n");
    printf("Method 1 (Basic checking):\n");
    printf("  Time Complexity: O(n²)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Best for: Small ranges\n\n");
    
    printf("Method 2 (Optimized checking):\n");
    printf("  Time Complexity: O(n√n)\n");
    printf("  Space Complexity: O(1)\n");
    printf("  Best for: Medium ranges\n\n");
    
    printf("Method 4 (Sieve of Eratosthenes):\n");
    printf("  Time Complexity: O(n log log n)\n");
    printf("  Space Complexity: O(n)\n");
    printf("  Best for: Large ranges\n");
    
    // FAMOUS PRIME FACTS
    printf("\n--- FAMOUS PRIME FACTS ---\n");
    printf("• 2 is the only even prime number\n");
    printf("• All primes > 2 are odd\n");
    printf("• There are infinitely many prime numbers (Euclid's theorem)\n");
    printf("• The largest known prime has over 24 million digits\n");
    printf("• Prime numbers are fundamental in cryptography\n");
    
    // PRIME CHECKING ALGORITHM EXPLANATION
    printf("\n--- PRIME CHECKING ALGORITHM ---\n");
    printf("Basic Algorithm:\n");
    printf("1. For each number i from 2 to n:\n");
    printf("2.   Assume i is prime\n");
    printf("3.   For each number j from 2 to i-1:\n");
    printf("4.     If i is divisible by j:\n");
    printf("5.       i is not prime, break\n");
    printf("6.   If no divisors found, i is prime\n\n");
    
    printf("Optimized Algorithm:\n");
    printf("1. For each number i from 2 to n:\n");
    printf("2.   Assume i is prime\n");
    printf("3.   For each number j from 2 to √i:\n");
    printf("4.     If i is divisible by j:\n");
    printf("5.       i is not prime, break\n");
    printf("6.   If no divisors found, i is prime\n");
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("Basic method found: %d primes\n", prime_count);
    printf("Optimized method found: %d primes\n", optimized_count);
    printf("Sieve method found: %d primes\n", sieve_count);
    
    if (prime_count == optimized_count && optimized_count == sieve_count) {
        printf("✓ All methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Range: 1 to %d\n", n);
    printf("Prime numbers found: %d\n", prime_count);
    printf("Sum of primes: %d\n", prime_sum);
    printf("Largest prime: ");
    for (i = n; i >= 2; i--) {
        is_prime = 1;
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d\n", i);
            break;
        }
    }
    printf("Prime density: %.2f%%\n", (double)prime_count / n * 100);
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. PRIME NUMBER DEFINITION:
   - A prime number is a natural number > 1
   - Has exactly two positive divisors: 1 and itself
   - Examples: 2, 3, 5, 7, 11, 13, 17, 19, 23, 29, ...

2. BASIC ALGORITHM:
   For each number i from 2 to n:
   - Check if i has any divisors from 2 to i-1
   - If no divisors found, i is prime
   - Use nested loops for checking

3. OPTIMIZED ALGORITHM:
   - Only check divisors up to √i
   - If i has a divisor > √i, it must also have one ≤ √i
   - Reduces time complexity from O(n²) to O(n√n)

4. LOOP STRUCTURES:

   BASIC METHOD:
   for (i = 2; i <= n; i++) {
       is_prime = 1;
       for (j = 2; j < i; j++) {
           if (i % j == 0) {
               is_prime = 0;
               break;
           }
       }
       if (is_prime) printf("%d ", i);
   }

   OPTIMIZED METHOD:
   for (i = 2; i <= n; i++) {
       is_prime = 1;
       for (j = 2; j <= sqrt(i); j++) {
           if (i % j == 0) {
               is_prime = 0;
               break;
           }
       }
       if (is_prime) printf("%d ", i);
   }

5. SIEVE OF ERATOSTHENES:
   - Create boolean array of size n+1
   - Mark all numbers as prime initially
   - For each prime p, mark all multiples as not prime
   - Most efficient for finding all primes up to n

6. SPECIAL CASES:
   - 1 is not considered prime
   - 2 is the only even prime
   - All other primes are odd

7. OPTIMIZATION TECHNIQUES:
   - Check only up to √n for divisors
   - Skip even numbers after 2
   - Use break to exit early when divisor found

8. DATA STRUCTURES:
   - Arrays for sieve method
   - Boolean flags for prime checking
   - Counters for statistics

9. MATHEMATICAL PROPERTIES:
   - Infinite number of primes (Euclid's theorem)
   - Prime number theorem: π(n) ≈ n/ln(n)
   - Twin primes: primes that differ by 2

10. APPLICATIONS:
    - Cryptography (RSA encryption)
    - Hash functions
    - Random number generation
    - Mathematical research

SAMPLE OUTPUT:
Enter the upper limit (n): 30

Finding all prime numbers between 1 and 30
==========================================

--- METHOD 1: BASIC PRIME CHECKING ---
Prime numbers between 1 and 30:
2 3 5 7 11 13 17 19 23 29

--- PRIME ANALYSIS ---
Range: 1 to 30
Total prime numbers: 10
Sum of all primes: 129
Average of primes: 12.90
Largest prime in range: 29

=== FINAL SUMMARY ===
Range: 1 to 30
Prime numbers found: 10
Sum of primes: 129
Largest prime: 29
Prime density: 33.33%
*/