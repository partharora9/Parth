/*
Q24: Write a C program to implement pointer arithmetic.

ANSWER:
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// FUNCTION DECLARATIONS
void demonstrateBasicPointers();
void demonstratePointerArithmetic();
void demonstrateArrayPointers();
void demonstrateStringPointers();
void demonstratePointerComparison();
void demonstratePointerAndArrays();
void demonstratePointerToPointer();
void demonstrateFunctionPointers();
void demonstrateVoidPointers();
void demonstrateAllOperations();
void displayMenu();

// UTILITY FUNCTIONS
void printArray(int *arr, int size, const char *label);
void printMemoryLayout(int *ptr, int count, const char *label);
void printPointerInfo(void *ptr, const char *label, const char *type);

// SAMPLE FUNCTIONS FOR FUNCTION POINTER DEMONSTRATION
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);

// MAIN FUNCTION
int main() {
    int choice;
    
    printf("=== COMPREHENSIVE POINTER ARITHMETIC IMPLEMENTATION ===\n\n");
    
    do {
        displayMenu();
        printf("Enter your choice (1-10): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                demonstrateBasicPointers();
                break;
            case 2:
                demonstratePointerArithmetic();
                break;
            case 3:
                demonstrateArrayPointers();
                break;
            case 4:
                demonstrateStringPointers();
                break;
            case 5:
                demonstratePointerComparison();
                break;
            case 6:
                demonstratePointerAndArrays();
                break;
            case 7:
                demonstratePointerToPointer();
                break;
            case 8:
                demonstrateFunctionPointers();
                break;
            case 9:
                demonstrateVoidPointers();
                break;
            case 10:
                demonstrateAllOperations();
                break;
            case 11:
                printf("Thank you for using the Pointer Arithmetic Program!\n");
                break;
            default:
                printf("Invalid choice! Please select 1-11.\n");
                break;
        }
        
        if (choice != 11) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
            printf("\n");
        }
        
    } while (choice != 11);
    
    return 0;
}

// FUNCTION DEFINITIONS

void displayMenu() {
    printf("=== POINTER ARITHMETIC MENU ===\n");
    printf("1.  Basic Pointer Concepts\n");
    printf("2.  Pointer Arithmetic Operations\n");
    printf("3.  Array and Pointer Relationship\n");
    printf("4.  String Pointer Operations\n");
    printf("5.  Pointer Comparison Operations\n");
    printf("6.  Pointers and Arrays Advanced\n");
    printf("7.  Pointer to Pointer (Double Pointers)\n");
    printf("8.  Function Pointers\n");
    printf("9.  Void Pointers\n");
    printf("10. Comprehensive Demonstration\n");
    printf("11. Exit\n");
    printf("===============================\n");
}

void demonstrateBasicPointers() {
    printf("\n=== BASIC POINTER CONCEPTS ===\n");
    
    // Basic pointer declaration and initialization
    int num = 42;
    int *ptr = &num;
    
    printf("1. Basic Pointer Operations:\n");
    printf("   Variable num = %d\n", num);
    printf("   Address of num = %p\n", (void*)&num);
    printf("   Pointer ptr = %p\n", (void*)ptr);
    printf("   Value at ptr (*ptr) = %d\n", *ptr);
    printf("   Address of ptr = %p\n", (void*)&ptr);
    
    // Pointer size information
    printf("\n2. Pointer Size Information:\n");
    printf("   Size of int = %zu bytes\n", sizeof(int));
    printf("   Size of int* = %zu bytes\n", sizeof(int*));
    printf("   Size of char* = %zu bytes\n", sizeof(char*));
    printf("   Size of double* = %zu bytes\n", sizeof(double*));
    
    // Different data type pointers
    printf("\n3. Different Data Type Pointers:\n");
    
    char ch = 'A';
    float f = 3.14f;
    double d = 2.718;
    
    char *char_ptr = &ch;
    float *float_ptr = &f;
    double *double_ptr = &d;
    
    printf("   char ch = '%c', address = %p\n", ch, (void*)char_ptr);
    printf("   float f = %.2f, address = %p\n", f, (void*)float_ptr);
    printf("   double d = %.3f, address = %p\n", d, (void*)double_ptr);
    
    // Pointer modification
    printf("\n4. Pointer Value Modification:\n");
    printf("   Before: num = %d, *ptr = %d\n", num, *ptr);
    *ptr = 100;
    printf("   After *ptr = 100: num = %d, *ptr = %d\n", num, *ptr);
    
    // NULL pointer
    printf("\n5. NULL Pointer:\n");
    int *null_ptr = NULL;
    printf("   NULL pointer value = %p\n", (void*)null_ptr);
    printf("   Checking if pointer is NULL: %s\n", 
           (null_ptr == NULL) ? "Yes" : "No");
}

void demonstratePointerArithmetic() {
    printf("\n=== POINTER ARITHMETIC OPERATIONS ===\n");
    
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr = arr;  // Points to first element
    
    printf("Array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Array addresses:\n");
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] address: %p, value: %d\n", i, (void*)&arr[i], arr[i]);
    }
    
    // Pointer increment operations
    printf("\n1. Pointer Increment Operations:\n");
    ptr = arr;  // Reset to beginning
    
    printf("   Initial: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    ptr++;  // Move to next element
    printf("   After ptr++: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    ++ptr;  // Move to next element
    printf("   After ++ptr: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    // Pointer decrement operations
    printf("\n2. Pointer Decrement Operations:\n");
    printf("   Before ptr--: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    ptr--;  // Move to previous element
    printf("   After ptr--: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    --ptr;  // Move to previous element
    printf("   After --ptr: ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    // Pointer addition and subtraction
    printf("\n3. Pointer Addition and Subtraction:\n");
    ptr = arr;  // Reset to beginning
    
    printf("   ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    printf("   ptr + 2 = %p, *(ptr + 2) = %d\n", (void*)(ptr + 2), *(ptr + 2));
    printf("   ptr + 4 = %p, *(ptr + 4) = %d\n", (void*)(ptr + 4), *(ptr + 4));
    
    // Pointer subtraction
    int *ptr1 = &arr[4];
    int *ptr2 = &arr[1];
    
    printf("\n4. Pointer Subtraction (Distance):\n");
    printf("   ptr1 points to arr[4] = %d at %p\n", *ptr1, (void*)ptr1);
    printf("   ptr2 points to arr[1] = %d at %p\n", *ptr2, (void*)ptr2);
    printf("   ptr1 - ptr2 = %ld (elements apart)\n", ptr1 - ptr2);
    printf("   ptr2 - ptr1 = %ld (elements apart)\n", ptr2 - ptr1);
    
    // Address arithmetic
    printf("\n5. Address Arithmetic:\n");
    printf("   Base address: %p\n", (void*)arr);
    printf("   arr + 0: %p (difference: %ld bytes)\n", 
           (void*)(arr + 0), (char*)(arr + 0) - (char*)arr);
    printf("   arr + 1: %p (difference: %ld bytes)\n", 
           (void*)(arr + 1), (char*)(arr + 1) - (char*)arr);
    printf("   arr + 2: %p (difference: %ld bytes)\n", 
           (void*)(arr + 2), (char*)(arr + 2) - (char*)arr);
    
    // Different data type pointer arithmetic
    printf("\n6. Different Data Types Pointer Arithmetic:\n");
    
    char char_arr[] = {'A', 'B', 'C', 'D'};
    double double_arr[] = {1.1, 2.2, 3.3, 4.4};
    
    char *char_ptr = char_arr;
    double *double_ptr = double_arr;
    
    printf("   char array addresses:\n");
    for (int i = 0; i < 4; i++) {
        printf("     char_ptr + %d = %p (value: %c)\n", 
               i, (void*)(char_ptr + i), *(char_ptr + i));
    }
    
    printf("   double array addresses:\n");
    for (int i = 0; i < 4; i++) {
        printf("     double_ptr + %d = %p (value: %.1f)\n", 
               i, (void*)(double_ptr + i), *(double_ptr + i));
    }
}

void demonstrateArrayPointers() {
    printf("\n=== ARRAY AND POINTER RELATIONSHIP ===\n");
    
    int arr[] = {100, 200, 300, 400, 500};
    int *ptr = arr;
    
    printf("Array: ");
    printArray(arr, 5, "arr");
    
    // Array name as pointer
    printf("\n1. Array Name as Pointer:\n");
    printf("   arr = %p\n", (void*)arr);
    printf("   &arr[0] = %p\n", (void*)&arr[0]);
    printf("   ptr = %p\n", (void*)ptr);
    printf("   Are they equal? %s\n", (arr == ptr) ? "Yes" : "No");
    
    // Array indexing vs pointer arithmetic
    printf("\n2. Array Indexing vs Pointer Arithmetic:\n");
    printf("   Method        | Index 0 | Index 1 | Index 2 | Index 3 | Index 4\n");
    printf("   --------------|---------|---------|---------|---------|--------\n");
    printf("   arr[i]        |");
    for (int i = 0; i < 5; i++) {
        printf(" %7d |", arr[i]);
    }
    printf("\n   *(arr + i)    |");
    for (int i = 0; i < 5; i++) {
        printf(" %7d |", *(arr + i));
    }
    printf("\n   ptr[i]        |");
    for (int i = 0; i < 5; i++) {
        printf(" %7d |", ptr[i]);
    }
    printf("\n   *(ptr + i)    |");
    for (int i = 0; i < 5; i++) {
        printf(" %7d |", *(ptr + i));
    }
    printf("\n");
    
    // Traversing array using pointer arithmetic
    printf("\n3. Traversing Array Using Pointer Arithmetic:\n");
    printf("   Forward traversal:\n");
    ptr = arr;
    for (int i = 0; i < 5; i++) {
        printf("     Position %d: address = %p, value = %d\n", 
               i, (void*)ptr, *ptr);
        ptr++;
    }
    
    printf("   Backward traversal:\n");
    ptr = arr + 4;  // Point to last element
    for (int i = 4; i >= 0; i--) {
        printf("     Position %d: address = %p, value = %d\n", 
               i, (void*)ptr, *ptr);
        ptr--;
    }
    
    // Pointer arithmetic with 2D arrays
    printf("\n4. 2D Array Pointer Arithmetic:\n");
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    printf("   2D Array layout in memory:\n");
    int *flat_ptr = (int*)matrix;
    for (int i = 0; i < 12; i++) {
        printf("     *(flat_ptr + %2d) = %2d at address %p\n", 
               i, *(flat_ptr + i), (void*)(flat_ptr + i));
    }
    
    printf("   Accessing 2D array elements:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("     matrix[%d][%d] = %2d, *(*(matrix + %d) + %d) = %2d\n",
                   i, j, matrix[i][j], i, j, *(*(matrix + i) + j));
        }
    }
}

void demonstrateStringPointers() {
    printf("\n=== STRING POINTER OPERATIONS ===\n");
    
    char str[] = "Hello World";
    char *str_ptr = str;
    
    printf("String: \"%s\"\n", str);
    
    // Character-by-character access
    printf("\n1. Character Access Using Pointer Arithmetic:\n");
    printf("   Index | Address    | Character | ASCII\n");
    printf("   ------|------------|-----------|------\n");
    
    for (int i = 0; str[i] != '\0'; i++) {
        printf("   %5d | %p | %9c | %5d\n", 
               i, (void*)(str_ptr + i), *(str_ptr + i), *(str_ptr + i));
    }
    printf("   %5d | %p | %9s | %5d (null terminator)\n", 
           (int)strlen(str), (void*)(str_ptr + strlen(str)), "\\0", 0);
    
    // String traversal using pointer arithmetic
    printf("\n2. String Traversal Using Pointer Arithmetic:\n");
    printf("   Forward: ");
    char *temp_ptr = str_ptr;
    while (*temp_ptr != '\0') {
        printf("%c", *temp_ptr);
        temp_ptr++;
    }
    printf("\n");
    
    printf("   Backward: ");
    temp_ptr = str_ptr + strlen(str) - 1;  // Point to last character
    while (temp_ptr >= str_ptr) {
        printf("%c", *temp_ptr);
        temp_ptr--;
    }
    printf("\n");
    
    // String manipulation using pointers
    printf("\n3. String Manipulation Using Pointers:\n");
    char source[] = "Programming";
    char dest[20];
    
    // Copy string using pointer arithmetic
    char *src_ptr = source;
    char *dest_ptr = dest;
    
    printf("   Copying \"%s\" using pointer arithmetic:\n", source);
    while (*src_ptr != '\0') {
        *dest_ptr = *src_ptr;
        printf("     Copied '%c' from %p to %p\n", 
               *src_ptr, (void*)src_ptr, (void*)dest_ptr);
        src_ptr++;
        dest_ptr++;
    }
    *dest_ptr = '\0';  // Add null terminator
    
    printf("   Result: \"%s\"\n", dest);
    
    // String length using pointer arithmetic
    printf("\n4. String Length Using Pointer Arithmetic:\n");
    char *start = str;
    char *end = str;
    
    while (*end != '\0') {
        end++;
    }
    
    int length = end - start;
    printf("   String: \"%s\"\n", str);
    printf("   Start pointer: %p\n", (void*)start);
    printf("   End pointer: %p\n", (void*)end);
    printf("   Length: %d characters\n", length);
    
    // Array of string pointers
    printf("\n5. Array of String Pointers:\n");
    char *languages[] = {"C", "Python", "Java", "JavaScript", "Go"};
    int num_languages = 5;
    
    printf("   Programming languages:\n");
    for (int i = 0; i < num_languages; i++) {
        printf("     languages[%d] = \"%s\" at address %p\n", 
               i, languages[i], (void*)languages[i]);
    }
    
    // Pointer arithmetic with string array
    printf("   Using pointer arithmetic:\n");
    char **lang_ptr = languages;
    for (int i = 0; i < num_languages; i++) {
        printf("     *(lang_ptr + %d) = \"%s\"\n", i, *(lang_ptr + i));
    }
}

void demonstratePointerComparison() {
    printf("\n=== POINTER COMPARISON OPERATIONS ===\n");
    
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr1 = &arr[1];
    int *ptr2 = &arr[3];
    int *ptr3 = &arr[1];
    
    printf("Array: ");
    printArray(arr, 5, "arr");
    
    printf("\nPointer setup:\n");
    printf("   ptr1 points to arr[1] = %d at %p\n", *ptr1, (void*)ptr1);
    printf("   ptr2 points to arr[3] = %d at %p\n", *ptr2, (void*)ptr2);
    printf("   ptr3 points to arr[1] = %d at %p\n", *ptr3, (void*)ptr3);
    
    // Equality comparison
    printf("\n1. Equality Comparison:\n");
    printf("   ptr1 == ptr2: %s\n", (ptr1 == ptr2) ? "True" : "False");
    printf("   ptr1 == ptr3: %s\n", (ptr1 == ptr3) ? "True" : "False");
    printf("   ptr2 == ptr3: %s\n", (ptr2 == ptr3) ? "True" : "False");
    
    // Inequality comparison
    printf("\n2. Inequality Comparison:\n");
    printf("   ptr1 != ptr2: %s\n", (ptr1 != ptr2) ? "True" : "False");
    printf("   ptr1 != ptr3: %s\n", (ptr1 != ptr3) ? "True" : "False");
    
    // Relational comparison
    printf("\n3. Relational Comparison:\n");
    printf("   ptr1 < ptr2: %s\n", (ptr1 < ptr2) ? "True" : "False");
    printf("   ptr1 > ptr2: %s\n", (ptr1 > ptr2) ? "True" : "False");
    printf("   ptr2 > ptr1: %s\n", (ptr2 > ptr1) ? "True" : "False");
    printf("   ptr1 <= ptr3: %s\n", (ptr1 <= ptr3) ? "True" : "False");
    printf("   ptr1 >= ptr3: %s\n", (ptr1 >= ptr3) ? "True" : "False");
    
    // Distance calculation
    printf("\n4. Pointer Distance:\n");
    printf("   ptr2 - ptr1 = %ld elements\n", ptr2 - ptr1);
    printf("   ptr1 - ptr2 = %ld elements\n", ptr1 - ptr2);
    printf("   Byte difference: %ld bytes\n", 
           (char*)ptr2 - (char*)ptr1);
    
    // Comparison with array bounds
    printf("\n5. Array Bounds Checking:\n");
    int *start = arr;
    int *end = arr + 5;
    
    printf("   Array start: %p\n", (void*)start);
    printf("   Array end: %p\n", (void*)end);
    printf("   ptr1 >= start: %s\n", (ptr1 >= start) ? "True" : "False");
    printf("   ptr1 < end: %s\n", (ptr1 < end) ? "True" : "False");
    printf("   ptr2 >= start: %s\n", (ptr2 >= start) ? "True" : "False");
    printf("   ptr2 < end: %s\n", (ptr2 < end) ? "True" : "False");
    
    // NULL pointer comparison
    printf("\n6. NULL Pointer Comparison:\n");
    int *null_ptr = NULL;
    printf("   ptr1 == NULL: %s\n", (ptr1 == NULL) ? "True" : "False");
    printf("   null_ptr == NULL: %s\n", (null_ptr == NULL) ? "True" : "False");
    printf("   ptr1 != NULL: %s\n", (ptr1 != NULL) ? "True" : "False");
}

void demonstratePointerAndArrays() {
    printf("\n=== POINTERS AND ARRAYS ADVANCED ===\n");
    
    // Dynamic array allocation
    printf("1. Dynamic Array Allocation:\n");
    int size = 5;
    int *dynamic_arr = (int*)malloc(size * sizeof(int));
    
    if (dynamic_arr == NULL) {
        printf("   Memory allocation failed!\n");
        return;
    }
    
    // Initialize dynamic array
    for (int i = 0; i < size; i++) {
        *(dynamic_arr + i) = (i + 1) * 10;
    }
    
    printf("   Dynamic array: ");
    printArray(dynamic_arr, size, "dynamic_arr");
    
    printf("   Memory addresses:\n");
    for (int i = 0; i < size; i++) {
        printf("     dynamic_arr[%d] = %d at %p\n", 
               i, *(dynamic_arr + i), (void*)(dynamic_arr + i));
    }
    
    // Array of pointers
    printf("\n2. Array of Pointers:\n");
    int a = 10, b = 20, c = 30, d = 40;
    int *ptr_array[] = {&a, &b, &c, &d};
    int num_ptrs = 4;
    
    printf("   Variables: a=%d, b=%d, c=%d, d=%d\n", a, b, c, d);
    printf("   Array of pointers:\n");
    for (int i = 0; i < num_ptrs; i++) {
        printf("     ptr_array[%d] = %p, *ptr_array[%d] = %d\n", 
               i, (void*)ptr_array[i], i, *ptr_array[i]);
    }
    
    // Modifying values through array of pointers
    printf("   Modifying values through pointers:\n");
    for (int i = 0; i < num_ptrs; i++) {
        *ptr_array[i] *= 2;
    }
    printf("   After doubling: a=%d, b=%d, c=%d, d=%d\n", a, b, c, d);
    
    // Pointer to array
    printf("\n3. Pointer to Array:\n");
    int arr[5] = {1, 2, 3, 4, 5};
    int (*array_ptr)[5] = &arr;  // Pointer to entire array
    
    printf("   Array: ");
    printArray(arr, 5, "arr");
    printf("   array_ptr = %p\n", (void*)array_ptr);
    printf("   *array_ptr = %p (same as arr)\n", (void*)*array_ptr);
    printf("   **array_ptr = %d (first element)\n", **array_ptr);
    
    printf("   Accessing elements through array pointer:\n");
    for (int i = 0; i < 5; i++) {
        printf("     (*array_ptr)[%d] = %d\n", i, (*array_ptr)[i]);
    }
    
    // Multi-dimensional array pointers
    printf("\n4. Multi-dimensional Array Pointers:\n");
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    int (*row_ptr)[4] = matrix;  // Pointer to array of 4 integers
    
    printf("   Matrix:\n");
    for (int i = 0; i < 3; i++) {
        printf("     Row %d: ", i);
        for (int j = 0; j < 4; j++) {
            printf("%2d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    printf("   Accessing through row pointer:\n");
    for (int i = 0; i < 3; i++) {
        printf("     Row %d: ", i);
        for (int j = 0; j < 4; j++) {
            printf("%2d ", (*(row_ptr + i))[j]);
        }
        printf("\n");
    }
    
    free(dynamic_arr);  // Clean up dynamic memory
}

void demonstratePointerToPointer() {
    printf("\n=== POINTER TO POINTER (DOUBLE POINTERS) ===\n");
    
    int num = 42;
    int *ptr = &num;
    int **double_ptr = &ptr;
    int ***triple_ptr = &double_ptr;
    
    printf("1. Multiple Levels of Indirection:\n");
    printf("   num = %d\n", num);
    printf("   Address of num = %p\n", (void*)&num);
    printf("   ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    printf("   Address of ptr = %p\n", (void*)&ptr);
    printf("   double_ptr = %p, *double_ptr = %p, **double_ptr = %d\n", 
           (void*)double_ptr, (void*)*double_ptr, **double_ptr);
    printf("   Address of double_ptr = %p\n", (void*)&double_ptr);
    printf("   triple_ptr = %p, *triple_ptr = %p, **triple_ptr = %p, ***triple_ptr = %d\n",
           (void*)triple_ptr, (void*)*triple_ptr, (void*)**triple_ptr, ***triple_ptr);
    
    // Modifying value through double pointer
    printf("\n2. Modifying Value Through Double Pointer:\n");
    printf("   Before: num = %d\n", num);
    **double_ptr = 100;
    printf("   After **double_ptr = 100: num = %d\n", num);
    
    // Array of pointers with double pointer
    printf("\n3. Array of Pointers with Double Pointer:\n");
    int a = 10, b = 20, c = 30;
    int *ptr_array[] = {&a, &b, &c};
    int **array_ptr = ptr_array;
    
    printf("   Values: a=%d, b=%d, c=%d\n", a, b, c);
    printf("   Accessing through double pointer:\n");
    for (int i = 0; i < 3; i++) {
        printf("     *(array_ptr + %d) = %p, **(array_ptr + %d) = %d\n", 
               i, (void*)*(array_ptr + i), i, **(array_ptr + i));
    }
    
    // Dynamic 2D array using double pointer
    printf("\n4. Dynamic 2D Array Using Double Pointer:\n");
    int rows = 3, cols = 4;
    int **matrix = (int**)malloc(rows * sizeof(int*));
    
    for (int i = 0; i < rows; i++) {
        matrix[i] = (int*)malloc(cols * sizeof(int));
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = i * cols + j + 1;
        }
    }
    
    printf("   Dynamic 2D array:\n");
    for (int i = 0; i < rows; i++) {
        printf("     Row %d: ", i);
        for (int j = 0; j < cols; j++) {
            printf("%2d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    printf("   Memory layout:\n");
    for (int i = 0; i < rows; i++) {
        printf("     matrix[%d] = %p\n", i, (void*)matrix[i]);
        for (int j = 0; j < cols; j++) {
            printf("       matrix[%d][%d] = %d at %p\n", 
                   i, j, matrix[i][j], (void*)&matrix[i][j]);
        }
    }
    
    // Pointer arithmetic with double pointers
    printf("\n5. Pointer Arithmetic with Double Pointers:\n");
    printf("   matrix = %p\n", (void*)matrix);
    printf("   matrix + 1 = %p\n", (void*)(matrix + 1));
    printf("   *(matrix + 1) = %p\n", (void*)*(matrix + 1));
    printf("   **(matrix + 1) = %d\n", **(matrix + 1));
    printf("   *(*(matrix + 1) + 2) = %d\n", *(*(matrix + 1) + 2));
    
    // Clean up dynamic memory
    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
}

void demonstrateFunctionPointers() {
    printf("\n=== FUNCTION POINTERS ===\n");
    
    // Basic function pointer
    printf("1. Basic Function Pointer:\n");
    int (*operation)(int, int) = add;
    
    int x = 15, y = 25;
    printf("   x = %d, y = %d\n", x, y);
    printf("   Function pointer points to 'add': %p\n", (void*)operation);
    printf("   Result: operation(x, y) = %d\n", operation(x, y));
    
    // Changing function pointer
    printf("\n2. Changing Function Pointer:\n");
    operation = subtract;
    printf("   Function pointer now points to 'subtract': %p\n", (void*)operation);
    printf("   Result: operation(x, y) = %d\n", operation(x, y));
    
    operation = multiply;
    printf("   Function pointer now points to 'multiply': %p\n", (void*)operation);
    printf("   Result: operation(x, y) = %d\n", operation(x, y));
    
    // Array of function pointers
    printf("\n3. Array of Function Pointers:\n");
    int (*operations[])(int, int) = {add, subtract, multiply};
    char *op_names[] = {"add", "subtract", "multiply"};
    
    printf("   Operations array:\n");
    for (int i = 0; i < 3; i++) {
        printf("     operations[%d] (%s): %d %s %d = %d\n", 
               i, op_names[i], x, 
               (i == 0) ? "+" : (i == 1) ? "-" : "*", 
               y, operations[i](x, y));
    }
    
    // Function pointer arithmetic
    printf("\n4. Function Pointer Arithmetic:\n");
    int (**func_ptr)(int, int) = operations;
    
    printf("   Using pointer arithmetic on function pointer array:\n");
    for (int i = 0; i < 3; i++) {
        printf("     *(func_ptr + %d): %d %s %d = %d\n", 
               i, x, 
               (i == 0) ? "+" : (i == 1) ? "-" : "*", 
               y, (*(func_ptr + i))(x, y));
    }
}

void demonstrateVoidPointers() {
    printf("\n=== VOID POINTERS ===\n");
    
    // Basic void pointer
    printf("1. Basic Void Pointer:\n");
    int num = 42;
    float f_num = 3.14f;
    char ch = 'A';
    
    void *void_ptr;
    
    // Pointing to different data types
    void_ptr = &num;
    printf("   void_ptr points to int: %d\n", *(int*)void_ptr);
    
    void_ptr = &f_num;
    printf("   void_ptr points to float: %.2f\n", *(float*)void_ptr);
    
    void_ptr = &ch;
    printf("   void_ptr points to char: %c\n", *(char*)void_ptr);
    
    // Array of different types using void pointers
    printf("\n2. Array of Void Pointers:\n");
    void *mixed_array[4];
    int int_val = 100;
    float float_val = 2.5f;
    char char_val = 'X';
    char *str_val = "Hello";
    
    mixed_array[0] = &int_val;
    mixed_array[1] = &float_val;
    mixed_array[2] = &char_val;
    mixed_array[3] = str_val;
    
    printf("   Mixed array contents:\n");
    printf("     mixed_array[0] (int): %d\n", *(int*)mixed_array[0]);
    printf("     mixed_array[1] (float): %.1f\n", *(float*)mixed_array[1]);
    printf("     mixed_array[2] (char): %c\n", *(char*)mixed_array[2]);
    printf("     mixed_array[3] (string): %s\n", (char*)mixed_array[3]);
    
    // Void pointer arithmetic (requires casting)
    printf("\n3. Void Pointer Arithmetic:\n");
    int arr[] = {10, 20, 30, 40, 50};
    void_ptr = arr;
    
    printf("   Array: ");
    printArray(arr, 5, "arr");
    
    printf("   Accessing through void pointer (cast to int*):\n");
    for (int i = 0; i < 5; i++) {
        printf("     Element %d: %d at %p\n", 
               i, *((int*)void_ptr + i), (void*)((int*)void_ptr + i));
    }
    
    // Generic memory copy using void pointers
    printf("\n4. Generic Memory Operations:\n");
    int source[] = {1, 2, 3, 4, 5};
    int dest[5];
    
    // Simple memcpy implementation
    void *src_ptr = source;
    void *dest_ptr = dest;
    
    printf("   Copying array using void pointers:\n");
    for (int i = 0; i < 5; i++) {
        *((int*)dest_ptr + i) = *((int*)src_ptr + i);
    }
    
    printf("   Source: ");
    printArray(source, 5, "source");
    printf("   Destination: ");
    printArray(dest, 5, "dest");
}

void demonstrateAllOperations() {
    printf("\n=== COMPREHENSIVE POINTER ARITHMETIC DEMONSTRATION ===\n");
    
    // Summary of all pointer operations
    printf("1. POINTER DECLARATION AND INITIALIZATION:\n");
    int value = 42;
    int *ptr = &value;
    printf("   int value = %d;\n", value);
    printf("   int *ptr = &value;  // ptr = %p, *ptr = %d\n", (void*)ptr, *ptr);
    
    printf("\n2. POINTER ARITHMETIC OPERATIONS:\n");
    int arr[] = {10, 20, 30, 40, 50};
    int *arr_ptr = arr;
    
    printf("   Array: ");
    printArray(arr, 5, "arr");
    
    printf("   Increment: ptr++ moves to next element\n");
    printf("   Decrement: ptr-- moves to previous element\n");
    printf("   Addition: ptr + n moves n elements forward\n");
    printf("   Subtraction: ptr - n moves n elements backward\n");
    printf("   Difference: ptr2 - ptr1 gives distance in elements\n");
    
    printf("\n3. POINTER COMPARISON:\n");
    printf("   ==, !=, <, >, <=, >= can be used to compare pointers\n");
    printf("   Meaningful only for pointers to same array/object\n");
    
    printf("\n4. POINTER AND ARRAYS:\n");
    printf("   Array name is equivalent to pointer to first element\n");
    printf("   arr[i] is equivalent to *(arr + i)\n");
    printf("   ptr[i] is equivalent to *(ptr + i)\n");
    
    printf("\n5. STRING POINTERS:\n");
    char str[] = "Programming";
    char *str_ptr = str;
    printf("   String: \"%s\"\n", str);
    printf("   Character access: str_ptr[i] or *(str_ptr + i)\n");
    printf("   String traversal using pointer arithmetic\n");
    
    printf("\n6. DOUBLE POINTERS:\n");
    int **double_ptr = &ptr;
    printf("   int **double_ptr = &ptr;\n");
    printf("   *double_ptr = %p, **double_ptr = %d\n", (void*)*double_ptr, **double_ptr);
    
    printf("\n7. FUNCTION POINTERS:\n");
    int (*func_ptr)(int, int) = add;
    printf("   int (*func_ptr)(int, int) = add;\n");
    printf("   func_ptr(10, 20) = %d\n", func_ptr(10, 20));
    
    printf("\n8. VOID POINTERS:\n");
    void *void_ptr = &value;
    printf("   void *void_ptr = &value;\n");
    printf("   *(int*)void_ptr = %d\n", *(int*)void_ptr);
    
    printf("\n=== POINTER ARITHMETIC RULES ===\n");
    printf("• Pointer + integer = new pointer location\n");
    printf("• Pointer - integer = new pointer location\n");
    printf("• Pointer - pointer = distance in elements\n");
    printf("• Pointer comparison works within same array/object\n");
    printf("• Void pointers need casting for arithmetic\n");
    printf("• Function pointers can be stored in arrays\n");
    printf("• Double pointers enable multiple indirection levels\n");
}

// UTILITY FUNCTION IMPLEMENTATIONS

void printArray(int *arr, int size, const char *label) {
    printf("%s = [", label);
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

void printMemoryLayout(int *ptr, int count, const char *label) {
    printf("%s memory layout:\n", label);
    for (int i = 0; i < count; i++) {
        printf("   [%d] = %d at %p\n", i, *(ptr + i), (void*)(ptr + i));
    }
}

void printPointerInfo(void *ptr, const char *label, const char *type) {
    printf("%s (%s): %p\n", label, type, ptr);
}

// SAMPLE FUNCTIONS FOR FUNCTION POINTER DEMONSTRATION

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

/*
DETAILED EXPLANATION:

1. POINTER BASICS:
   - Pointer is a variable that stores memory address
   - Declaration: data_type *pointer_name
   - Initialization: pointer_name = &variable
   - Dereferencing: *pointer_name gives value at address

2. POINTER ARITHMETIC OPERATIONS:
   - Increment (ptr++): Move to next element
   - Decrement (ptr--): Move to previous element
   - Addition (ptr + n): Move n elements forward
   - Subtraction (ptr - n): Move n elements backward
   - Difference (ptr2 - ptr1): Distance between pointers

3. POINTER AND ARRAYS:
   - Array name is pointer to first element
   - arr[i] equivalent to *(arr + i)
   - Pointer arithmetic works with array elements
   - Multi-dimensional arrays use nested pointer arithmetic

4. STRING POINTERS:
   - Strings are character arrays
   - String manipulation using pointer arithmetic
   - Character-by-character access and modification
   - String traversal and copying operations

5. POINTER COMPARISON:
   - Equality (==, !=): Check if pointers point to same location
   - Relational (<, >, <=, >=): Compare addresses
   - Meaningful only within same array/object
   - Used for bounds checking and validation

6. DOUBLE POINTERS:
   - Pointer to pointer: int **ptr
   - Multiple levels of indirection
   - Used for dynamic 2D arrays
   - Function parameter modification

7. FUNCTION POINTERS:
   - Pointers that point to functions
   - Declaration: return_type (*ptr)(parameters)
   - Can be stored in arrays
   - Enable callback mechanisms

8. VOID POINTERS:
   - Generic pointers: void *ptr
   - Can point to any data type
   - Require casting for dereferencing
   - Used in generic programming

9. MEMORY MANAGEMENT:
   - Dynamic allocation with malloc/calloc
   - Pointer arithmetic with dynamic memory
   - Memory deallocation with free
   - Avoiding memory leaks

10. PRACTICAL APPLICATIONS:
    - Array processing and manipulation
    - String operations and parsing
    - Dynamic data structures
    - Function callbacks and polymorphism
    - Memory-efficient programming

SAMPLE OUTPUT:
=== POINTER ARITHMETIC MENU ===
1.  Basic Pointer Concepts
2.  Pointer Arithmetic Operations
3.  Array and Pointer Relationship
4.  String Pointer Operations
5.  Pointer Comparison Operations
6.  Pointers and Arrays Advanced
7.  Pointer to Pointer (Double Pointers)
8.  Function Pointers
9.  Void Pointers
10. Comprehensive Demonstration
11. Exit

Enter your choice (1-11): 2

=== POINTER ARITHMETIC OPERATIONS ===
Array: 10 20 30 40 50

Array addresses:
arr[0] address: 0x7fff5fbff6a0, value: 10
arr[1] address: 0x7fff5fbff6a4, value: 20
arr[2] address: 0x7fff5fbff6a8, value: 30
arr[3] address: 0x7fff5fbff6ac, value: 40
arr[4] address: 0x7fff5fbff6b0, value: 50

1. Pointer Increment Operations:
   Initial: ptr = 0x7fff5fbff6a0, *ptr = 10
   After ptr++: ptr = 0x7fff5fbff6a4, *ptr = 20
   After ++ptr: ptr = 0x7fff5fbff6a8, *ptr = 30

2. Pointer Decrement Operations:
   Before ptr--: ptr = 0x7fff5fbff6a8, *ptr = 30
   After ptr--: ptr = 0x7fff5fbff6a4, *ptr = 20
   After --ptr: ptr = 0x7fff5fbff6a0, *ptr = 10
*/