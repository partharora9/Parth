/*
Q21: Write a C program to input two or more numbers from user and find maximum and minimum of the given numbers using functions.

ANSWER:
*/

#include <stdio.h>
#include <limits.h>

// FUNCTION DECLARATIONS (PROTOTYPES)
int findMaximum(int numbers[], int count);
int findMinimum(int numbers[], int count);
int findMaxTwoNumbers(int a, int b);
int findMinTwoNumbers(int a, int b);
int findMaxThreeNumbers(int a, int b, int c);
int findMinThreeNumbers(int a, int b, int c);
void findMaxMinArray(int numbers[], int count, int *max, int *min);
void displayArray(int numbers[], int count);
void displayStatistics(int numbers[], int count);
int getValidInput(const char* prompt);
void displayMenu();

// MAIN FUNCTION
int main() {
    int choice, count, i;
    int numbers[100];  // Support up to 100 numbers
    int max, min;
    
    printf("=== MAXIMUM AND MINIMUM FINDER USING FUNCTIONS ===\n\n");
    
    do {
        displayMenu();
        choice = getValidInput("Enter your choice (1-7): ");
        
        switch (choice) {
            case 1: {
                // Two numbers
                printf("\n--- FIND MAX/MIN OF TWO NUMBERS ---\n");
                int num1 = getValidInput("Enter first number: ");
                int num2 = getValidInput("Enter second number: ");
                
                printf("\nNumbers: %d, %d\n", num1, num2);
                printf("Maximum: %d\n", findMaxTwoNumbers(num1, num2));
                printf("Minimum: %d\n", findMinTwoNumbers(num1, num2));
                break;
            }
            
            case 2: {
                // Three numbers
                printf("\n--- FIND MAX/MIN OF THREE NUMBERS ---\n");
                int num1 = getValidInput("Enter first number: ");
                int num2 = getValidInput("Enter second number: ");
                int num3 = getValidInput("Enter third number: ");
                
                printf("\nNumbers: %d, %d, %d\n", num1, num2, num3);
                printf("Maximum: %d\n", findMaxThreeNumbers(num1, num2, num3));
                printf("Minimum: %d\n", findMinThreeNumbers(num1, num2, num3));
                break;
            }
            
            case 3: {
                // Multiple numbers using array
                printf("\n--- FIND MAX/MIN OF MULTIPLE NUMBERS ---\n");
                count = getValidInput("How many numbers do you want to enter (2-100): ");
                
                if (count < 2 || count > 100) {
                    printf("Error: Please enter between 2 and 100 numbers.\n");
                    break;
                }
                
                printf("Enter %d numbers:\n", count);
                for (i = 0; i < count; i++) {
                    char prompt[50];
                    sprintf(prompt, "Number %d: ", i + 1);
                    numbers[i] = getValidInput(prompt);
                }
                
                printf("\nNumbers entered: ");
                displayArray(numbers, count);
                
                max = findMaximum(numbers, count);
                min = findMinimum(numbers, count);
                
                printf("Maximum: %d\n", max);
                printf("Minimum: %d\n", min);
                
                displayStatistics(numbers, count);
                break;
            }
            
            case 4: {
                // Using pointer-based function
                printf("\n--- FIND MAX/MIN USING POINTERS ---\n");
                count = getValidInput("How many numbers do you want to enter (2-100): ");
                
                if (count < 2 || count > 100) {
                    printf("Error: Please enter between 2 and 100 numbers.\n");
                    break;
                }
                
                printf("Enter %d numbers:\n", count);
                for (i = 0; i < count; i++) {
                    char prompt[50];
                    sprintf(prompt, "Number %d: ", i + 1);
                    numbers[i] = getValidInput(prompt);
                }
                
                printf("\nNumbers entered: ");
                displayArray(numbers, count);
                
                findMaxMinArray(numbers, count, &max, &min);
                
                printf("Maximum (using pointers): %d\n", max);
                printf("Minimum (using pointers): %d\n", min);
                break;
            }
            
            case 5: {
                // Demonstration with predefined arrays
                printf("\n--- DEMONSTRATION WITH SAMPLE DATA ---\n");
                
                int sample1[] = {5, 2, 8, 1, 9, 3};
                int sample2[] = {-5, -2, -8, -1, -9};
                int sample3[] = {100, 200, 50, 300, 150};
                
                printf("Sample 1: ");
                displayArray(sample1, 6);
                printf("Max: %d, Min: %d\n", findMaximum(sample1, 6), findMinimum(sample1, 6));
                
                printf("\nSample 2: ");
                displayArray(sample2, 5);
                printf("Max: %d, Min: %d\n", findMaximum(sample2, 5), findMinimum(sample2, 5));
                
                printf("\nSample 3: ");
                displayArray(sample3, 5);
                printf("Max: %d, Min: %d\n", findMaximum(sample3, 5), findMinimum(sample3, 5));
                break;
            }
            
            case 6: {
                // Function comparison and analysis
                printf("\n--- FUNCTION ANALYSIS AND COMPARISON ---\n");
                
                int test_numbers[] = {45, 23, 67, 12, 89, 34, 56};
                int test_count = 7;
                
                printf("Test array: ");
                displayArray(test_numbers, test_count);
                
                printf("\nUsing different function approaches:\n");
                printf("1. Array-based maximum: %d\n", findMaximum(test_numbers, test_count));
                printf("2. Array-based minimum: %d\n", findMinimum(test_numbers, test_count));
                
                findMaxMinArray(test_numbers, test_count, &max, &min);
                printf("3. Pointer-based max: %d, min: %d\n", max, min);
                
                // Compare first three numbers using three-number function
                printf("4. First three numbers max: %d\n", 
                       findMaxThreeNumbers(test_numbers[0], test_numbers[1], test_numbers[2]));
                printf("5. First three numbers min: %d\n", 
                       findMinThreeNumbers(test_numbers[0], test_numbers[1], test_numbers[2]));
                
                displayStatistics(test_numbers, test_count);
                break;
            }
            
            case 7: {
                printf("Thank you for using the Max/Min Finder!\n");
                break;
            }
            
            default: {
                printf("Invalid choice! Please select 1-7.\n");
                break;
            }
        }
        
        if (choice != 7) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();  // Clear input buffer
            printf("\n");
        }
        
    } while (choice != 7);
    
    return 0;
}

// FUNCTION DEFINITIONS

// Display menu options
void displayMenu() {
    printf("=== MENU OPTIONS ===\n");
    printf("1. Find Max/Min of TWO numbers\n");
    printf("2. Find Max/Min of THREE numbers\n");
    printf("3. Find Max/Min of MULTIPLE numbers (array)\n");
    printf("4. Find Max/Min using POINTERS\n");
    printf("5. DEMONSTRATION with sample data\n");
    printf("6. FUNCTION ANALYSIS and comparison\n");
    printf("7. EXIT\n");
    printf("====================\n");
}

// Get valid integer input with error handling
int getValidInput(const char* prompt) {
    int value;
    printf("%s", prompt);
    while (scanf("%d", &value) != 1) {
        printf("Invalid input! Please enter a valid integer.\n");
        printf("%s", prompt);
        // Clear input buffer
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }
    return value;
}

// Find maximum of two numbers
int findMaxTwoNumbers(int a, int b) {
    printf("Comparing %d and %d: ", a, b);
    if (a > b) {
        printf("%d is greater\n", a);
        return a;
    } else if (b > a) {
        printf("%d is greater\n", b);
        return b;
    } else {
        printf("Both are equal\n");
        return a;  // Both are equal
    }
}

// Find minimum of two numbers
int findMinTwoNumbers(int a, int b) {
    printf("Comparing %d and %d: ", a, b);
    if (a < b) {
        printf("%d is smaller\n", a);
        return a;
    } else if (b < a) {
        printf("%d is smaller\n", b);
        return b;
    } else {
        printf("Both are equal\n");
        return a;  // Both are equal
    }
}

// Find maximum of three numbers
int findMaxThreeNumbers(int a, int b, int c) {
    printf("Finding maximum of %d, %d, %d:\n", a, b, c);
    
    int max = a;  // Assume first number is maximum
    printf("Initial max: %d\n", max);
    
    if (b > max) {
        max = b;
        printf("Updated max to: %d\n", max);
    }
    
    if (c > max) {
        max = c;
        printf("Updated max to: %d\n", max);
    }
    
    printf("Final maximum: %d\n", max);
    return max;
}

// Find minimum of three numbers
int findMinThreeNumbers(int a, int b, int c) {
    printf("Finding minimum of %d, %d, %d:\n", a, b, c);
    
    int min = a;  // Assume first number is minimum
    printf("Initial min: %d\n", min);
    
    if (b < min) {
        min = b;
        printf("Updated min to: %d\n", min);
    }
    
    if (c < min) {
        min = c;
        printf("Updated min to: %d\n", min);
    }
    
    printf("Final minimum: %d\n", min);
    return min;
}

// Find maximum in an array
int findMaximum(int numbers[], int count) {
    if (count <= 0) {
        printf("Error: Array is empty!\n");
        return INT_MIN;
    }
    
    int max = numbers[0];  // Initialize with first element
    printf("Finding maximum in array:\n");
    printf("Initial max: %d (index 0)\n", max);
    
    for (int i = 1; i < count; i++) {
        printf("Comparing %d with %d: ", max, numbers[i]);
        if (numbers[i] > max) {
            max = numbers[i];
            printf("New max found at index %d\n", i);
        } else {
            printf("No change\n");
        }
    }
    
    printf("Final maximum: %d\n", max);
    return max;
}

// Find minimum in an array
int findMinimum(int numbers[], int count) {
    if (count <= 0) {
        printf("Error: Array is empty!\n");
        return INT_MAX;
    }
    
    int min = numbers[0];  // Initialize with first element
    printf("Finding minimum in array:\n");
    printf("Initial min: %d (index 0)\n", min);
    
    for (int i = 1; i < count; i++) {
        printf("Comparing %d with %d: ", min, numbers[i]);
        if (numbers[i] < min) {
            min = numbers[i];
            printf("New min found at index %d\n", i);
        } else {
            printf("No change\n");
        }
    }
    
    printf("Final minimum: %d\n", min);
    return min;
}

// Find both maximum and minimum using pointers
void findMaxMinArray(int numbers[], int count, int *max, int *min) {
    if (count <= 0) {
        printf("Error: Array is empty!\n");
        *max = INT_MIN;
        *min = INT_MAX;
        return;
    }
    
    *max = numbers[0];
    *min = numbers[0];
    
    printf("Finding max and min simultaneously:\n");
    printf("Initial: max = %d, min = %d (index 0)\n", *max, *min);
    
    for (int i = 1; i < count; i++) {
        printf("Processing numbers[%d] = %d: ", i, numbers[i]);
        
        if (numbers[i] > *max) {
            *max = numbers[i];
            printf("New max = %d", *max);
        }
        
        if (numbers[i] < *min) {
            *min = numbers[i];
            printf("%sNew min = %d", (numbers[i] > *max) ? ", " : "", *min);
        }
        
        if (numbers[i] <= *max && numbers[i] >= *min && numbers[i] != *max && numbers[i] != *min) {
            printf("No change");
        }
        
        printf("\n");
    }
    
    printf("Final results: max = %d, min = %d\n", *max, *min);
}

// Display array elements
void displayArray(int numbers[], int count) {
    printf("[");
    for (int i = 0; i < count; i++) {
        printf("%d", numbers[i]);
        if (i < count - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

// Display comprehensive statistics
void displayStatistics(int numbers[], int count) {
    if (count <= 0) {
        printf("No statistics available for empty array.\n");
        return;
    }
    
    printf("\n--- COMPREHENSIVE STATISTICS ---\n");
    
    int max = findMaximum(numbers, count);
    int min = findMinimum(numbers, count);
    
    // Calculate sum and average
    long long sum = 0;
    for (int i = 0; i < count; i++) {
        sum += numbers[i];
    }
    double average = (double)sum / count;
    
    // Find positions of max and min
    printf("Detailed analysis:\n");
    printf("Array size: %d elements\n", count);
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);
    printf("Range: %d\n", max - min);
    printf("Sum: %lld\n", sum);
    printf("Average: %.2f\n", average);
    
    // Find all positions of max and min
    printf("\nPositions of maximum value (%d): ", max);
    for (int i = 0; i < count; i++) {
        if (numbers[i] == max) {
            printf("%d ", i);
        }
    }
    printf("\n");
    
    printf("Positions of minimum value (%d): ", min);
    for (int i = 0; i < count; i++) {
        if (numbers[i] == min) {
            printf("%d ", i);
        }
    }
    printf("\n");
    
    // Count elements above and below average
    int above_avg = 0, below_avg = 0, equal_avg = 0;
    for (int i = 0; i < count; i++) {
        if (numbers[i] > average) {
            above_avg++;
        } else if (numbers[i] < average) {
            below_avg++;
        } else {
            equal_avg++;
        }
    }
    
    printf("\nDistribution around average (%.2f):\n", average);
    printf("Above average: %d elements\n", above_avg);
    printf("Below average: %d elements\n", below_avg);
    printf("Equal to average: %d elements\n", equal_avg);
}

/*
DETAILED EXPLANATION:

1. FUNCTION-BASED APPROACH:
   - Modular programming using separate functions for different tasks
   - Each function has a specific purpose (single responsibility principle)
   - Functions can be reused and tested independently

2. FUNCTION TYPES DEMONSTRATED:
   - Value-returning functions: return max/min values
   - Void functions: perform operations without returning values
   - Functions with arrays: process multiple numbers
   - Functions with pointers: return multiple values

3. FUNCTION CATEGORIES:

   A. TWO-NUMBER FUNCTIONS:
   int findMaxTwoNumbers(int a, int b)
   int findMinTwoNumbers(int a, int b)

   B. THREE-NUMBER FUNCTIONS:
   int findMaxThreeNumbers(int a, int b, int c)
   int findMinThreeNumbers(int a, int b, int c)

   C. ARRAY-BASED FUNCTIONS:
   int findMaximum(int numbers[], int count)
   int findMinimum(int numbers[], int count)

   D. POINTER-BASED FUNCTIONS:
   void findMaxMinArray(int numbers[], int count, int *max, int *min)

4. FUNCTION PARAMETERS:
   - Pass by value: int findMaxTwoNumbers(int a, int b)
   - Pass by reference (arrays): int findMaximum(int numbers[], int count)
   - Pass by reference (pointers): void findMaxMinArray(..., int *max, int *min)

5. ALGORITHM FOR FINDING MAX/MIN:
   Step 1: Initialize max/min with first element
   Step 2: Compare each subsequent element
   Step 3: Update max/min if better value found
   Step 4: Return or store final result

6. FUNCTION ADVANTAGES:
   - Code reusability
   - Modularity and organization
   - Easier testing and debugging
   - Reduced code duplication
   - Better maintainability

7. ERROR HANDLING:
   - Input validation for array size
   - Empty array checks
   - Invalid input handling
   - Boundary condition checks

8. MEMORY MANAGEMENT:
   - Local variables in functions
   - Array parameter passing
   - Pointer parameter usage
   - Stack vs heap considerations

9. FUNCTION DESIGN PRINCIPLES:
   - Single responsibility
   - Clear parameter names
   - Consistent return types
   - Proper error handling
   - Documentation and comments

10. TESTING APPROACHES:
    - Unit testing individual functions
    - Integration testing with main program
    - Edge case testing (empty arrays, equal values)
    - Performance testing with large datasets

SAMPLE OUTPUT:
=== MENU OPTIONS ===
1. Find Max/Min of TWO numbers
2. Find Max/Min of THREE numbers
3. Find Max/Min of MULTIPLE numbers (array)
4. Find Max/Min using POINTERS
5. DEMONSTRATION with sample data
6. FUNCTION ANALYSIS and comparison
7. EXIT

Enter your choice (1-7): 3

--- FIND MAX/MIN OF MULTIPLE NUMBERS ---
How many numbers do you want to enter (2-100): 5
Enter 5 numbers:
Number 1: 45
Number 2: 23
Number 3: 67
Number 4: 12
Number 5: 89

Numbers entered: [45, 23, 67, 12, 89]

Finding maximum in array:
Initial max: 45 (index 0)
Comparing 45 with 23: No change
Comparing 45 with 67: New max found at index 2
Comparing 67 with 12: No change
Comparing 67 with 89: New max found at index 4
Final maximum: 89

Maximum: 89
Minimum: 12

--- COMPREHENSIVE STATISTICS ---
Array size: 5 elements
Maximum value: 89
Minimum value: 12
Range: 77
Sum: 236
Average: 47.20
*/