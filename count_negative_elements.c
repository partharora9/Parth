/*
Q16: Write a C program to input elements in array and count negative elements in array.

ANSWER:
*/

#include <stdio.h>

int main() {
    int size, i;
    int negative_count = 0;
    int positive_count = 0;
    int zero_count = 0;
    
    printf("=== ARRAY NEGATIVE ELEMENTS COUNTER ===\n\n");
    
    // Input array size
    printf("Enter the size of array: ");
    scanf("%d", &size);
    
    // Input validation
    if (size <= 0) {
        printf("Error: Array size must be positive!\n");
        return 1;
    }
    
    if (size > 1000) {
        printf("Error: Array size too large! Maximum allowed is 1000.\n");
        return 1;
    }
    
    // Declare array
    int array[size];
    
    printf("\nEnter %d elements:\n", size);
    
    // Input array elements
    for (i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    
    // Display entered array
    printf("\nArray elements: ");
    for (i = 0; i < size; i++) {
        printf("%d", array[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("\n");
    
    // METHOD 1: BASIC COUNTING USING FOR LOOP
    printf("\n--- METHOD 1: COUNTING USING FOR LOOP ---\n");
    
    negative_count = 0;
    positive_count = 0;
    zero_count = 0;
    
    printf("Element-by-element analysis:\n");
    printf("Index\tElement\tType\n");
    printf("-----\t-------\t----\n");
    
    for (i = 0; i < size; i++) {
        printf("%d\t%d\t", i, array[i]);
        
        if (array[i] < 0) {
            printf("Negative\n");
            negative_count++;
        } else if (array[i] > 0) {
            printf("Positive\n");
            positive_count++;
        } else {
            printf("Zero\n");
            zero_count++;
        }
    }
    
    printf("\nCounting Results:\n");
    printf("Negative elements: %d\n", negative_count);
    printf("Positive elements: %d\n", positive_count);
    printf("Zero elements: %d\n", zero_count);
    printf("Total elements: %d\n", negative_count + positive_count + zero_count);
    
    // METHOD 2: COUNTING USING WHILE LOOP
    printf("\n--- METHOD 2: COUNTING USING WHILE LOOP ---\n");
    
    int while_negative_count = 0;
    i = 0;
    
    printf("While loop counting process:\n");
    while (i < size) {
        if (array[i] < 0) {
            printf("array[%d] = %d (negative) - count: %d\n", 
                   i, array[i], while_negative_count + 1);
            while_negative_count++;
        }
        i++;
    }
    
    printf("Negative count using while loop: %d\n", while_negative_count);
    
    // METHOD 3: DETAILED NEGATIVE ELEMENTS ANALYSIS
    printf("\n--- METHOD 3: DETAILED NEGATIVE ELEMENTS ANALYSIS ---\n");
    
    if (negative_count > 0) {
        printf("Negative elements found:\n");
        printf("Index\tValue\tAbsolute Value\n");
        printf("-----\t-----\t--------------\n");
        
        int neg_sum = 0;
        int min_negative = 0;  // Will store the most negative (smallest) value
        int max_negative = 0;  // Will store the least negative (largest negative) value
        int first_negative = 1;
        
        for (i = 0; i < size; i++) {
            if (array[i] < 0) {
                printf("%d\t%d\t%d\n", i, array[i], -array[i]);
                neg_sum += array[i];
                
                if (first_negative) {
                    min_negative = array[i];
                    max_negative = array[i];
                    first_negative = 0;
                } else {
                    if (array[i] < min_negative) {
                        min_negative = array[i];
                    }
                    if (array[i] > max_negative) {
                        max_negative = array[i];
                    }
                }
            }
        }
        
        printf("\nNegative Elements Statistics:\n");
        printf("Count: %d\n", negative_count);
        printf("Sum: %d\n", neg_sum);
        printf("Average: %.2f\n", (double)neg_sum / negative_count);
        printf("Most negative (minimum): %d\n", min_negative);
        printf("Least negative (maximum): %d\n", max_negative);
        printf("Range: %d to %d\n", min_negative, max_negative);
    } else {
        printf("No negative elements found in the array.\n");
    }
    
    // METHOD 4: ARRAY TRAVERSAL WITH DIFFERENT LOOPS
    printf("\n--- METHOD 4: DIFFERENT LOOP METHODS ---\n");
    
    // Using do-while loop
    int do_while_count = 0;
    if (size > 0) {
        i = 0;
        do {
            if (array[i] < 0) {
                do_while_count++;
            }
            i++;
        } while (i < size);
    }
    
    printf("Do-while loop count: %d\n", do_while_count);
    
    // Using pointer arithmetic
    int *ptr = array;
    int pointer_count = 0;
    
    for (i = 0; i < size; i++) {
        if (*(ptr + i) < 0) {
            pointer_count++;
        }
    }
    
    printf("Pointer arithmetic count: %d\n", pointer_count);
    
    // ARRAY STATISTICS
    printf("\n--- COMPLETE ARRAY STATISTICS ---\n");
    
    int sum = 0;
    int min_element = array[0];
    int max_element = array[0];
    
    for (i = 0; i < size; i++) {
        sum += array[i];
        
        if (array[i] < min_element) {
            min_element = array[i];
        }
        
        if (array[i] > max_element) {
            max_element = array[i];
        }
    }
    
    printf("Array size: %d\n", size);
    printf("Sum of all elements: %d\n", sum);
    printf("Average: %.2f\n", (double)sum / size);
    printf("Minimum element: %d\n", min_element);
    printf("Maximum element: %d\n", max_element);
    printf("Range: %d\n", max_element - min_element);
    
    printf("\nElement distribution:\n");
    printf("Negative elements: %d (%.1f%%)\n", 
           negative_count, (double)negative_count / size * 100);
    printf("Positive elements: %d (%.1f%%)\n", 
           positive_count, (double)positive_count / size * 100);
    printf("Zero elements: %d (%.1f%%)\n", 
           zero_count, (double)zero_count / size * 100);
    
    // NEGATIVE ELEMENTS POSITIONS
    printf("\n--- NEGATIVE ELEMENTS POSITIONS ---\n");
    
    if (negative_count > 0) {
        printf("Positions of negative elements: ");
        int first = 1;
        for (i = 0; i < size; i++) {
            if (array[i] < 0) {
                if (!first) printf(", ");
                printf("%d", i);
                first = 0;
            }
        }
        printf("\n");
        
        printf("Negative elements with their positions:\n");
        for (i = 0; i < size; i++) {
            if (array[i] < 0) {
                printf("Position %d: %d\n", i, array[i]);
            }
        }
    } else {
        printf("No negative elements to show positions.\n");
    }
    
    // ARRAY VISUALIZATION
    printf("\n--- ARRAY VISUALIZATION ---\n");
    
    printf("Array with signs:\n");
    for (i = 0; i < size; i++) {
        if (array[i] < 0) {
            printf("[%d](-) ", array[i]);
        } else if (array[i] > 0) {
            printf("[%d](+) ", array[i]);
        } else {
            printf("[%d](0) ", array[i]);
        }
    }
    printf("\n");
    
    printf("\nArray indices:\n");
    for (i = 0; i < size; i++) {
        printf(" %d ", i);
        if (i < size - 1) printf("   ");
    }
    printf("\n");
    
    printf("Array values:\n");
    for (i = 0; i < size; i++) {
        printf("%3d ", array[i]);
        if (i < size - 1) printf("  ");
    }
    printf("\n");
    
    // ALGORITHM ANALYSIS
    printf("\n--- ALGORITHM ANALYSIS ---\n");
    printf("Counting negative elements algorithm:\n");
    printf("1. Initialize counter = 0\n");
    printf("2. For each element in array:\n");
    printf("   a. If element < 0:\n");
    printf("      - Increment counter\n");
    printf("3. Return counter\n\n");
    
    printf("Time Complexity: O(n) where n = array size\n");
    printf("Space Complexity: O(1) - constant extra space\n");
    printf("Number of comparisons: %d\n", size);
    printf("Number of negative elements found: %d\n", negative_count);
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Counting negative elements is useful in:\n");
    printf("• Financial data analysis (losses vs profits)\n");
    printf("• Temperature data processing (below freezing)\n");
    printf("• Signal processing (negative amplitudes)\n");
    printf("• Game development (health/damage values)\n");
    printf("• Statistical analysis (below-average values)\n");
    printf("• Quality control (defect measurements)\n");
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("For loop count: %d\n", negative_count);
    printf("While loop count: %d\n", while_negative_count);
    printf("Do-while loop count: %d\n", do_while_count);
    printf("Pointer method count: %d\n", pointer_count);
    
    if (negative_count == while_negative_count && 
        while_negative_count == do_while_count && 
        do_while_count == pointer_count) {
        printf("✓ All counting methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Array size: %d elements\n", size);
    printf("Negative elements count: %d\n", negative_count);
    printf("Percentage of negative elements: %.1f%%\n", 
           (double)negative_count / size * 100);
    
    if (negative_count > 0) {
        printf("Array contains negative elements: YES\n");
    } else {
        printf("Array contains negative elements: NO\n");
    }
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. ARRAY BASICS:
   - Array is a collection of elements of same data type
   - Elements are stored in contiguous memory locations
   - Each element can be accessed using an index (0-based)
   - Arrays in C have fixed size determined at declaration

2. PROBLEM APPROACH:
   - Input array size and elements
   - Traverse through each element
   - Check if element is negative (< 0)
   - Count and track negative elements

3. ALGORITHM:
   Step 1: Input array size and validate
   Step 2: Declare array of given size
   Step 3: Input elements into array
   Step 4: Initialize counter = 0
   Step 5: For each element in array:
           If element < 0, increment counter
   Step 6: Display count of negative elements

4. LOOP IMPLEMENTATIONS:

   FOR LOOP:
   for (i = 0; i < size; i++) {
       if (array[i] < 0) {
           negative_count++;
       }
   }

   WHILE LOOP:
   i = 0;
   while (i < size) {
       if (array[i] < 0) {
           negative_count++;
       }
       i++;
   }

   DO-WHILE LOOP:
   i = 0;
   do {
       if (array[i] < 0) {
           negative_count++;
       }
       i++;
   } while (i < size);

5. ARRAY TRAVERSAL:
   - Sequential access from index 0 to size-1
   - Each element checked exactly once
   - Linear time complexity O(n)

6. NEGATIVE NUMBER IDENTIFICATION:
   - Use comparison operator: element < 0
   - Negative numbers have values less than zero
   - Include proper handling of zero (not negative)

7. COUNTING TECHNIQUE:
   - Initialize counter to 0
   - Increment counter for each negative element
   - Final counter value gives total count

8. INPUT VALIDATION:
   - Check array size is positive
   - Prevent buffer overflow with size limits
   - Handle edge cases (empty arrays)

9. MEMORY MANAGEMENT:
   - Use Variable Length Arrays (VLA) for dynamic sizing
   - Arrays allocated on stack for small sizes
   - Consider memory limits for large arrays

10. ADDITIONAL ANALYSIS:
    - Count positive and zero elements
    - Calculate statistics (sum, average, min, max)
    - Show element positions and distributions

SAMPLE OUTPUT:
Enter the size of array: 6

Enter 6 elements:
Element 1: 5
Element 2: -3
Element 3: 0
Element 4: -7
Element 5: 2
Element 6: -1

Array elements: 5, -3, 0, -7, 2, -1

--- METHOD 1: COUNTING USING FOR LOOP ---
Element-by-element analysis:
Index   Element Type
-----   ------- ----
0       5       Positive
1       -3      Negative
2       0       Zero
3       -7      Negative
4       2       Positive
5       -1      Negative

Counting Results:
Negative elements: 3
Positive elements: 2
Zero elements: 1
Total elements: 6

=== FINAL SUMMARY ===
Array size: 6 elements
Negative elements count: 3
Percentage of negative elements: 50.0%
Array 