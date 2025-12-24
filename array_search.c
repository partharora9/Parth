/*
Q17: Write a C program to input elements in array and search whether an element exists in array or not.

ANSWER:
*/

#include <stdio.h>

int main() {
    int size, i;
    int search_element;
    int found = 0;
    int found_index = -1;
    int occurrences = 0;
    
    printf("=== ARRAY ELEMENT SEARCH PROGRAM ===\n\n");
    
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
    printf("\nArray elements: [");
    for (i = 0; i < size; i++) {
        printf("%d", array[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
    
    // Input element to search
    printf("\nEnter element to search: ");
    scanf("%d", &search_element);
    
    printf("\nSearching for element: %d\n", search_element);
    printf("================================\n");
    
    // METHOD 1: LINEAR SEARCH USING FOR LOOP
    printf("\n--- METHOD 1: LINEAR SEARCH USING FOR LOOP ---\n");
    
    found = 0;
    found_index = -1;
    
    printf("Search process:\n");
    printf("Index\tElement\tMatch?\n");
    printf("-----\t-------\t------\n");
    
    for (i = 0; i < size; i++) {
        printf("%d\t%d\t", i, array[i]);
        
        if (array[i] == search_element) {
            printf("YES ✓\n");
            if (!found) {  // First occurrence
                found = 1;
                found_index = i;
            }
        } else {
            printf("NO\n");
        }
    }
    
    if (found) {
        printf("\n✓ Element %d FOUND at index %d\n", search_element, found_index);
    } else {
        printf("\n✗ Element %d NOT FOUND in the array\n", search_element);
    }
    
    // METHOD 2: LINEAR SEARCH USING WHILE LOOP
    printf("\n--- METHOD 2: LINEAR SEARCH USING WHILE LOOP ---\n");
    
    int while_found = 0;
    int while_index = -1;
    i = 0;
    
    printf("While loop search process:\n");
    while (i < size) {
        printf("Checking array[%d] = %d... ", i, array[i]);
        
        if (array[i] == search_element) {
            printf("MATCH!\n");
            while_found = 1;
            while_index = i;
            break;  // Exit loop when found
        } else {
            printf("No match\n");
        }
        i++;
    }
    
    if (while_found) {
        printf("✓ Element %d found at index %d using while loop\n", 
               search_element, while_index);
    } else {
        printf("✗ Element %d not found using while loop\n", search_element);
    }
    
    // METHOD 3: SEARCH WITH EARLY TERMINATION
    printf("\n--- METHOD 3: OPTIMIZED SEARCH (EARLY TERMINATION) ---\n");
    
    int optimized_found = 0;
    int optimized_index = -1;
    int comparisons = 0;
    
    for (i = 0; i < size; i++) {
        comparisons++;
        printf("Comparison %d: array[%d] = %d vs %d... ", 
               comparisons, i, array[i], search_element);
        
        if (array[i] == search_element) {
            printf("FOUND!\n");
            optimized_found = 1;
            optimized_index = i;
            break;  // Early termination
        } else {
            printf("Continue\n");
        }
    }
    
    printf("Total comparisons made: %d\n", comparisons);
    
    if (optimized_found) {
        printf("✓ Element found at index %d with early termination\n", optimized_index);
    } else {
        printf("✗ Element not found after checking all elements\n");
    }
    
    // METHOD 4: FIND ALL OCCURRENCES
    printf("\n--- METHOD 4: FIND ALL OCCURRENCES ---\n");
    
    int positions[size];  // Array to store all positions
    occurrences = 0;
    
    printf("Searching for all occurrences of %d:\n", search_element);
    
    for (i = 0; i < size; i++) {
        if (array[i] == search_element) {
            positions[occurrences] = i;
            occurrences++;
            printf("Occurrence %d found at index %d\n", occurrences, i);
        }
    }
    
    if (occurrences > 0) {
        printf("\nTotal occurrences: %d\n", occurrences);
        printf("Positions: ");
        for (i = 0; i < occurrences; i++) {
            printf("%d", positions[i]);
            if (i < occurrences - 1) {
                printf(", ");
            }
        }
        printf("\n");
    } else {
        printf("No occurrences found.\n");
    }
    
    // METHOD 5: SEARCH STATISTICS AND ANALYSIS
    printf("\n--- METHOD 5: SEARCH STATISTICS ---\n");
    
    // Count elements equal, greater, and less than search element
    int equal_count = 0;
    int greater_count = 0;
    int less_count = 0;
    
    for (i = 0; i < size; i++) {
        if (array[i] == search_element) {
            equal_count++;
        } else if (array[i] > search_element) {
            greater_count++;
        } else {
            less_count++;
        }
    }
    
    printf("Element comparison statistics:\n");
    printf("Elements equal to %d: %d\n", search_element, equal_count);
    printf("Elements greater than %d: %d\n", search_element, greater_count);
    printf("Elements less than %d: %d\n", search_element, less_count);
    
    // Find closest elements
    int closest_smaller = -999999;
    int closest_larger = 999999;
    int has_smaller = 0, has_larger = 0;
    
    for (i = 0; i < size; i++) {
        if (array[i] < search_element && array[i] > closest_smaller) {
            closest_smaller = array[i];
            has_smaller = 1;
        }
        if (array[i] > search_element && array[i] < closest_larger) {
            closest_larger = array[i];
            has_larger = 1;
        }
    }
    
    printf("\nClosest elements:\n");
    if (has_smaller) {
        printf("Closest smaller element: %d\n", closest_smaller);
    } else {
        printf("No smaller element found\n");
    }
    
    if (has_larger) {
        printf("Closest larger element: %d\n", closest_larger);
    } else {
        printf("No larger element found\n");
    }
    
    // METHOD 6: DIFFERENT SEARCH APPROACHES
    printf("\n--- METHOD 6: DIFFERENT SEARCH APPROACHES ---\n");
    
    // Reverse search (from end to beginning)
    printf("Reverse search (right to left):\n");
    int reverse_found = 0;
    int reverse_index = -1;
    
    for (i = size - 1; i >= 0; i--) {
        printf("Checking array[%d] = %d... ", i, array[i]);
        if (array[i] == search_element) {
            printf("FOUND!\n");
            reverse_found = 1;
            reverse_index = i;
            break;
        } else {
            printf("Continue\n");
        }
    }
    
    if (reverse_found) {
        printf("✓ Last occurrence found at index %d\n", reverse_index);
    } else {
        printf("✗ Element not found in reverse search\n");
    }
    
    // Search using pointer arithmetic
    printf("\nPointer-based search:\n");
    int *ptr = array;
    int pointer_found = 0;
    int pointer_index = -1;
    
    for (i = 0; i < size; i++) {
        if (*(ptr + i) == search_element) {
            pointer_found = 1;
            pointer_index = i;
            break;
        }
    }
    
    printf("Pointer search result: %s\n", 
           pointer_found ? "FOUND" : "NOT FOUND");
    
    // ARRAY VISUALIZATION WITH SEARCH RESULT
    printf("\n--- ARRAY VISUALIZATION ---\n");
    
    printf("Array with search highlighting:\n");
    printf("Index:  ");
    for (i = 0; i < size; i++) {
        printf("%3d ", i);
    }
    printf("\n");
    
    printf("Value:  ");
    for (i = 0; i < size; i++) {
        printf("%3d ", array[i]);
    }
    printf("\n");
    
    printf("Match:  ");
    for (i = 0; i < size; i++) {
        if (array[i] == search_element) {
            printf(" ✓  ");
        } else {
            printf(" -  ");
        }
    }
    printf("\n");
    
    // SEARCH ALGORITHM ANALYSIS
    printf("\n--- SEARCH ALGORITHM ANALYSIS ---\n");
    
    printf("Linear Search Algorithm:\n");
    printf("1. Start from first element (index 0)\n");
    printf("2. Compare current element with search element\n");
    printf("3. If match found, return index\n");
    printf("4. If not found, move to next element\n");
    printf("5. Repeat until element found or end of array\n\n");
    
    printf("Performance Analysis:\n");
    printf("Array size: %d elements\n", size);
    printf("Search element: %d\n", search_element);
    printf("Element found: %s\n", found ? "YES" : "NO");
    
    if (found) {
        printf("First occurrence at index: %d\n", found_index);
        printf("Position from start: %d/%d\n", found_index + 1, size);
        printf("Comparisons needed: %d\n", found_index + 1);
        printf("Search efficiency: %.1f%%\n", 
               (double)(found_index + 1) / size * 100);
    } else {
        printf("Comparisons made: %d (full array scan)\n", size);
        printf("Search efficiency: 100%% (worst case)\n");
    }
    
    printf("\nTime Complexity: O(n) in worst case\n");
    printf("Space Complexity: O(1) - constant extra space\n");
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Array searching is used in:\n");
    printf("• Database record lookup\n");
    printf("• Student grade management systems\n");
    printf("• Inventory management\n");
    printf("• Contact/phone book applications\n");
    printf("• Game score tracking\n");
    printf("• File system operations\n");
    printf("• Web search functionality\n");
    
    // SEARCH VARIATIONS
    printf("\n--- SEARCH VARIATIONS ---\n");
    
    if (occurrences > 1) {
        printf("Multiple occurrences detected!\n");
        printf("First occurrence: index %d\n", found_index);
        printf("Last occurrence: index %d\n", positions[occurrences - 1]);
        printf("Span: %d positions\n", positions[occurrences - 1] - found_index);
    }
    
    // Check if array is sorted (for future binary search possibility)
    int is_sorted = 1;
    for (i = 1; i < size; i++) {
        if (array[i] < array[i-1]) {
            is_sorted = 0;
            break;
        }
    }
    
    printf("\nArray properties:\n");
    printf("Is sorted: %s\n", is_sorted ? "YES" : "NO");
    if (is_sorted) {
        printf("Note: Binary search could be used for O(log n) performance\n");
    } else {
        printf("Note: Linear search is appropriate for unsorted arrays\n");
    }
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("For loop result: %s at index %d\n", 
           found ? "FOUND" : "NOT FOUND", found_index);
    printf("While loop result: %s at index %d\n", 
           while_found ? "FOUND" : "NOT FOUND", while_index);
    printf("Optimized search result: %s at index %d\n", 
           optimized_found ? "FOUND" : "NOT FOUND", optimized_index);
    printf("Pointer search result: %s at index %d\n", 
           pointer_found ? "FOUND" : "NOT FOUND", pointer_index);
    
    if (found == while_found && while_found == optimized_found && 
        optimized_found == pointer_found) {
        printf("✓ All search methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Array size: %d elements\n", size);
    printf("Search element: %d\n", search_element);
    printf("Search result: %s\n", found ? "FOUND" : "NOT FOUND");
    
    if (found) {
        printf("First occurrence: index %d\n", found_index);
        printf("Total occurrences: %d\n", occurrences);
        printf("All positions: ");
        for (i = 0; i < occurrences; i++) {
            printf("%d", positions[i]);
            if (i < occurrences - 1) printf(", ");
        }
        printf("\n");
    } else {
        printf("Element does not exist in the array\n");
        printf("Suggestion: Check input or try different element\n");
    }
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. LINEAR SEARCH ALGORITHM:
   - Sequential search through array elements
   - Compare each element with search target
   - Return index if found, -1 if not found
   - Works on both sorted and unsorted arrays

2. ALGORITHM STEPS:
   Step 1: Input array size and elements
   Step 2: Input element to search
   Step 3: Initialize found flag and index
   Step 4: Loop through array from index 0 to size-1
   Step 5: Compare current element with search element
   Step 6: If match found, set flag and store index
   Step 7: Display result

3. BASIC IMPLEMENTATION:
   for (i = 0; i < size; i++) {
       if (array[i] == search_element) {
           found = 1;
           found_index = i;
           break;  // Optional: exit early
       }
   }

4. SEARCH VARIATIONS:

   FIND FIRST OCCURRENCE:
   for (i = 0; i < size; i++) {
       if (array[i] == search_element) {
           return i;  // Return immediately
       }
   }

   FIND ALL OCCURRENCES:
   for (i = 0; i < size; i++) {
       if (array[i] == search_element) {
           positions[count++] = i;
       }
   }

   FIND LAST OCCURRENCE:
   for (i = size-1; i >= 0; i--) {
       if (array[i] == search_element) {
           return i;
       }
   }

5. LOOP IMPLEMENTATIONS:

   FOR LOOP (Most Common):
   for (i = 0; i < size; i++) {
       if (array[i] == search_element) {
           found = 1;
           break;
       }
   }

   WHILE LOOP:
   i = 0;
   while (i < size && !found) {
       if (array[i] == search_element) {
           found = 1;
       }
       i++;
   }

   DO-WHILE LOOP:
   i = 0;
   do {
       if (array[i] == search_element) {
           found = 1;
           break;
       }
       i++;
   } while (i < size);

6. PERFORMANCE ANALYSIS:
   - Best Case: O(1) - element at first position
   - Average Case: O(n/2) - element in middle
   - Worst Case: O(n) - element at last position or not found
   - Space Complexity: O(1) - constant extra space

7. ADVANTAGES:
   - Simple to implement and understand
   - Works on unsorted arrays
   - No preprocessing required
   - Finds all occurrences easily

8. DISADVANTAGES:
   - Slow for large arrays
   - Not efficient for repeated searches
   - Better alternatives exist for sorted arrays

9. OPTIMIZATION TECHNIQUES:
   - Early termination when element found
   - Sentinel search (add search element at end)
   - Move-to-front heuristic for repeated searches

10. PRACTICAL CONSIDERATIONS:
    - Input validation for array bounds
    - Handle multiple occurrences appropriately
    - Consider binary search for sorted arrays
    - Memory efficiency for large datasets

SAMPLE OUTPUT:
Enter the size of array: 5

Enter 5 elements:
Element 1: 10
Element 2: 25
Element 3: 30
Element 4: 25
Element 5: 40

Array elements: [10, 25, 30, 25, 40]

Enter element to search: 25

--- METHOD 1: LINEAR SEARCH USING FOR LOOP ---
Search process:
Index   Element Match?
-----   ------- ------
0       10      NO
1       25      YES ✓
2       30      NO
3       25      YES ✓
4       40      NO

✓ Element 25 FOUND at index 1

--- METHOD 4: FIND ALL OCCURRENCES ---
Occurrence 1 found at index 1
Occurrence 2 found at index 3

Total occurrences: 2
Positions: 1, 3

=== FINAL SUMMARY ===
Array size: 5 elements
Search element: 25
Search result: FOUND
First occurrence: index 1
Total occurrences: 2
All positions: 1, 3
*/