/*
Q18: Write a C program to read elements in two matrices and add elements of both matrices.

ANSWER:
*/

#include <stdio.h>

int main() {
    int rows, cols, i, j;
    
    printf("=== MATRIX ADDITION PROGRAM ===\n\n");
    
    // Input matrix dimensions
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    
    // Input validation
    if (rows <= 0 || cols <= 0) {
        printf("Error: Matrix dimensions must be positive!\n");
        return 1;
    }
    
    if (rows > 100 || cols > 100) {
        printf("Error: Matrix dimensions too large! Maximum allowed is 100x100.\n");
        return 1;
    }
    
    // Declare matrices
    int matrix1[rows][cols];
    int matrix2[rows][cols];
    int result[rows][cols];
    
    printf("\nMatrix dimensions: %d x %d\n", rows, cols);
    printf("Total elements per matrix: %d\n\n", rows * cols);
    
    // INPUT FIRST MATRIX
    printf("--- INPUT FIRST MATRIX ---\n");
    printf("Enter elements for Matrix 1:\n");
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix1[%d][%d]: ", i, j);
            scanf("%d", &matrix1[i][j]);
        }
    }
    
    // INPUT SECOND MATRIX
    printf("\n--- INPUT SECOND MATRIX ---\n");
    printf("Enter elements for Matrix 2:\n");
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix2[%d][%d]: ", i, j);
            scanf("%d", &matrix2[i][j]);
        }
    }
    
    // DISPLAY INPUT MATRICES
    printf("\n--- INPUT MATRICES ---\n");
    
    printf("Matrix 1:\n");
    for (i = 0; i < rows; i++) {
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix1[i][j]);
        }
        printf("]\n");
    }
    
    printf("\nMatrix 2:\n");
    for (i = 0; i < rows; i++) {
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix2[i][j]);
        }
        printf("]\n");
    }
    
    // MATRIX ADDITION PROCESS
    printf("\n--- MATRIX ADDITION PROCESS ---\n");
    
    printf("Addition formula: Result[i][j] = Matrix1[i][j] + Matrix2[i][j]\n\n");
    
    // Perform matrix addition
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    
    // STEP-BY-STEP ADDITION DEMONSTRATION
    printf("Step-by-step addition:\n");
    printf("Position\tMatrix1\tMatrix2\tSum\n");
    printf("--------\t-------\t-------\t---\n");
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("[%d][%d]\t\t%d\t%d\t%d\n", 
                   i, j, matrix1[i][j], matrix2[i][j], result[i][j]);
        }
    }
    
    // DISPLAY RESULT MATRIX
    printf("\n--- RESULT MATRIX ---\n");
    
    printf("Matrix 1 + Matrix 2 = Result Matrix\n\n");
    
    // Visual representation of addition
    for (i = 0; i < rows; i++) {
        // Matrix 1 row
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix1[i][j]);
        }
        printf("]");
        
        // Plus sign for first row, spaces for others
        if (i == rows / 2) {
            printf("  +  ");
        } else {
            printf("     ");
        }
        
        // Matrix 2 row
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix2[i][j]);
        }
        printf("]");
        
        // Equals sign for first row, spaces for others
        if (i == rows / 2) {
            printf("  =  ");
        } else {
            printf("     ");
        }
        
        // Result row
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", result[i][j]);
        }
        printf("]\n");
    }
    
    // MATRIX ADDITION USING DIFFERENT LOOP STRUCTURES
    printf("\n--- DIFFERENT LOOP IMPLEMENTATIONS ---\n");
    
    // Method 1: Nested for loops (already used above)
    printf("Method 1: Nested for loops (already demonstrated)\n");
    
    // Method 2: Single loop with index calculation
    printf("\nMethod 2: Single loop with index calculation\n");
    int single_result[rows][cols];
    
    for (int k = 0; k < rows * cols; k++) {
        i = k / cols;  // Calculate row index
        j = k % cols;  // Calculate column index
        single_result[i][j] = matrix1[i][j] + matrix2[i][j];
        printf("k=%d: [%d][%d] = %d + %d = %d\n", 
               k, i, j, matrix1[i][j], matrix2[i][j], single_result[i][j]);
    }
    
    // Method 3: While loops
    printf("\nMethod 3: Using while loops\n");
    int while_result[rows][cols];
    
    i = 0;
    while (i < rows) {
        j = 0;
        while (j < cols) {
            while_result[i][j] = matrix1[i][j] + matrix2[i][j];
            printf("while_result[%d][%d] = %d + %d = %d\n", 
                   i, j, matrix1[i][j], matrix2[i][j], while_result[i][j]);
            j++;
        }
        i++;
    }
    
    // MATRIX PROPERTIES AND ANALYSIS
    printf("\n--- MATRIX ANALYSIS ---\n");
    
    // Calculate sums of each matrix
    int sum1 = 0, sum2 = 0, sum_result = 0;
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum1 += matrix1[i][j];
            sum2 += matrix2[i][j];
            sum_result += result[i][j];
        }
    }
    
    printf("Matrix statistics:\n");
    printf("Sum of Matrix 1 elements: %d\n", sum1);
    printf("Sum of Matrix 2 elements: %d\n", sum2);
    printf("Sum of Result Matrix elements: %d\n", sum_result);
    printf("Verification: %d + %d = %d ✓\n", sum1, sum2, sum_result);
    
    // Find maximum and minimum elements
    int max1 = matrix1[0][0], min1 = matrix1[0][0];
    int max2 = matrix2[0][0], min2 = matrix2[0][0];
    int max_result = result[0][0], min_result = result[0][0];
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            // Matrix 1
            if (matrix1[i][j] > max1) max1 = matrix1[i][j];
            if (matrix1[i][j] < min1) min1 = matrix1[i][j];
            
            // Matrix 2
            if (matrix2[i][j] > max2) max2 = matrix2[i][j];
            if (matrix2[i][j] < min2) min2 = matrix2[i][j];
            
            // Result matrix
            if (result[i][j] > max_result) max_result = result[i][j];
            if (result[i][j] < min_result) min_result = result[i][j];
        }
    }
    
    printf("\nMatrix extremes:\n");
    printf("Matrix 1 - Max: %d, Min: %d, Range: %d\n", max1, min1, max1 - min1);
    printf("Matrix 2 - Max: %d, Min: %d, Range: %d\n", max2, min2, max2 - min2);
    printf("Result   - Max: %d, Min: %d, Range: %d\n", max_result, min_result, max_result - min_result);
    
    // MATRIX ADDITION PROPERTIES
    printf("\n--- MATRIX ADDITION PROPERTIES ---\n");
    
    printf("Properties of matrix addition:\n");
    printf("1. Commutative: A + B = B + A\n");
    printf("2. Associative: (A + B) + C = A + (B + C)\n");
    printf("3. Identity: A + 0 = A (where 0 is zero matrix)\n");
    printf("4. Element-wise operation: [A + B]ij = Aij + Bij\n");
    
    // Verify commutativity (B + A should equal A + B)
    printf("\nVerifying commutativity (Matrix2 + Matrix1):\n");
    int commutative_result[rows][cols];
    int is_commutative = 1;
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            commutative_result[i][j] = matrix2[i][j] + matrix1[i][j];
            if (commutative_result[i][j] != result[i][j]) {
                is_commutative = 0;
            }
        }
    }
    
    printf("Matrix2 + Matrix1:\n");
    for (i = 0; i < rows; i++) {
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", commutative_result[i][j]);
        }
        printf("]\n");
    }
    
    printf("Commutativity verified: %s\n", is_commutative ? "YES ✓" : "NO ✗");
    
    // ROW AND COLUMN SUMS
    printf("\n--- ROW AND COLUMN ANALYSIS ---\n");
    
    printf("Row sums:\n");
    printf("Row\tMatrix1\tMatrix2\tResult\n");
    printf("---\t-------\t-------\t------\n");
    
    for (i = 0; i < rows; i++) {
        int row_sum1 = 0, row_sum2 = 0, row_sum_result = 0;
        
        for (j = 0; j < cols; j++) {
            row_sum1 += matrix1[i][j];
            row_sum2 += matrix2[i][j];
            row_sum_result += result[i][j];
        }
        
        printf("%d\t%d\t%d\t%d\n", i, row_sum1, row_sum2, row_sum_result);
    }
    
    printf("\nColumn sums:\n");
    printf("Col\tMatrix1\tMatrix2\tResult\n");
    printf("---\t-------\t-------\t------\n");
    
    for (j = 0; j < cols; j++) {
        int col_sum1 = 0, col_sum2 = 0, col_sum_result = 0;
        
        for (i = 0; i < rows; i++) {
            col_sum1 += matrix1[i][j];
            col_sum2 += matrix2[i][j];
            col_sum_result += result[i][j];
        }
        
        printf("%d\t%d\t%d\t%d\n", j, col_sum1, col_sum2, col_sum_result);
    }
    
    // ALGORITHM COMPLEXITY
    printf("\n--- ALGORITHM COMPLEXITY ---\n");
    printf("Matrix Addition Algorithm:\n");
    printf("1. Input two matrices of same dimensions\n");
    printf("2. For each position (i,j):\n");
    printf("   Result[i][j] = Matrix1[i][j] + Matrix2[i][j]\n");
    printf("3. Display result matrix\n\n");
    
    printf("Complexity Analysis:\n");
    printf("Time Complexity: O(m × n) where m = rows, n = columns\n");
    printf("Space Complexity: O(m × n) for result matrix\n");
    printf("Total operations: %d additions\n", rows * cols);
    printf("Memory usage: %d integers × 3 matrices = %d integers\n", 
           rows * cols, rows * cols * 3);
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Matrix addition is used in:\n");
    printf("• Computer graphics (transformations)\n");
    printf("• Image processing (combining images)\n");
    printf("• Scientific computing (numerical methods)\n");
    printf("• Economics (combining datasets)\n");
    printf("• Engineering (system analysis)\n");
    printf("• Machine learning (neural networks)\n");
    printf("• Game development (physics calculations)\n");
    
    // SPECIAL MATRIX TYPES
    printf("\n--- SPECIAL MATRIX ANALYSIS ---\n");
    
    // Check if any matrix is zero matrix
    int is_zero1 = 1, is_zero2 = 1;
    for (i = 0; i < rows && (is_zero1 || is_zero2); i++) {
        for (j = 0; j < cols && (is_zero1 || is_zero2); j++) {
            if (matrix1[i][j] != 0) is_zero1 = 0;
            if (matrix2[i][j] != 0) is_zero2 = 0;
        }
    }
    
    printf("Matrix type analysis:\n");
    printf("Matrix 1 is zero matrix: %s\n", is_zero1 ? "YES" : "NO");
    printf("Matrix 2 is zero matrix: %s\n", is_zero2 ? "YES" : "NO");
    
    if (is_zero1) {
        printf("Identity property: Matrix1 + Matrix2 = Matrix2 ✓\n");
    } else if (is_zero2) {
        printf("Identity property: Matrix1 + Matrix2 = Matrix1 ✓\n");
    }
    
    // Check for square matrix
    if (rows == cols) {
        printf("Matrix type: Square matrix (%dx%d)\n", rows, cols);
        
        // Check diagonal elements
        printf("Diagonal elements of result matrix: ");
        for (i = 0; i < rows; i++) {
            printf("%d ", result[i][i]);
        }
        printf("\n");
    } else {
        printf("Matrix type: Rectangular matrix (%dx%d)\n", rows, cols);
    }
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    
    // Verify all methods give same result
    int methods_match = 1;
    for (i = 0; i < rows && methods_match; i++) {
        for (j = 0; j < cols && methods_match; j++) {
            if (result[i][j] != single_result[i][j] || 
                single_result[i][j] != while_result[i][j]) {
                methods_match = 0;
            }
        }
    }
    
    printf("All addition methods give same result: %s\n", 
           methods_match ? "YES ✓" : "NO ✗");
    
    printf("Matrix addition completed successfully!\n");
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Matrix dimensions: %d × %d\n", rows, cols);
    printf("Total elements per matrix: %d\n", rows * cols);
    printf("Addition operations performed: %d\n", rows * cols);
    printf("Result matrix sum: %d\n", sum_result);
    printf("Matrix addition: SUCCESSFUL ✓\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. MATRIX ADDITION BASICS:
   - Two matrices can be added only if they have same dimensions
   - Addition is performed element-wise: C[i][j] = A[i][j] + B[i][j]
   - Result matrix has same dimensions as input matrices

2. ALGORITHM STEPS:
   Step 1: Input matrix dimensions (rows and columns)
   Step 2: Validate dimensions are positive and reasonable
   Step 3: Declare three matrices: matrix1, matrix2, result
   Step 4: Input elements for matrix1
   Step 5: Input elements for matrix2
   Step 6: Perform addition: result[i][j] = matrix1[i][j] + matrix2[i][j]
   Step 7: Display all matrices and result

3. NESTED LOOP STRUCTURE:
   for (i = 0; i < rows; i++) {
       for (j = 0; j < cols; j++) {
           result[i][j] = matrix1[i][j] + matrix2[i][j];
       }
   }

4. MATRIX REPRESENTATION:
   - 2D array: int matrix[rows][cols]
   - Row-major order storage
   - Access element: matrix[row_index][column_index]

5. INPUT/OUTPUT FORMAT:
   - Input: Element by element with position indicators
   - Output: Formatted display showing matrix structure
   - Visual representation of addition process

6. MATRIX ADDITION PROPERTIES:
   - Commutative: A + B = B + A
   - Associative: (A + B) + C = A + (B + C)
   - Identity element: Zero matrix (A + 0 = A)
   - Element-wise operation

7. LOOP VARIATIONS:

   NESTED FOR LOOPS:
   for (i = 0; i < rows; i++) {
       for (j = 0; j < cols; j++) {
           result[i][j] = matrix1[i][j] + matrix2[i][j];
       }
   }

   SINGLE LOOP:
   for (k = 0; k < rows * cols; k++) {
       i = k / cols;
       j = k % cols;
       result[i][j] = matrix1[i][j] + matrix2[i][j];
   }

   WHILE LOOPS:
   i = 0;
   while (i < rows) {
       j = 0;
       while (j < cols) {
           result[i][j] = matrix1[i][j] + matrix2[i][j];
           j++;
       }
       i++;
   }

8. MEMORY MANAGEMENT:
   - Variable Length Arrays (VLA) for dynamic sizing
   - Stack allocation for reasonable matrix sizes
   - Memory usage: 3 × rows × cols × sizeof(int)

9. ERROR HANDLING:
   - Validate positive dimensions
   - Check for reasonable matrix sizes
   - Prevent buffer overflow

10. COMPLEXITY ANALYSIS:
    - Time Complexity: O(m × n) where m = rows, n = columns
    - Space Complexity: O(m × n) for result matrix
    - Total operations: m × n additions

SAMPLE OUTPUT:
Enter number of rows: 2
Enter number of columns: 3

--- INPUT FIRST MATRIX ---
Enter elements for Matrix 1:
Matrix1[0][0]: 1
Matrix1[0][1]: 2
Matrix1[0][2]: 3
Matrix1[1][0]: 4
Matrix1[1][1]: 5
Matrix1[1][2]: 6

--- INPUT SECOND MATRIX ---
Enter elements for Matrix 2:
Matrix2[0][0]: 7
Matrix2[0][1]: 8
Matrix2[0][2]: 9
Matrix2[1][0]: 10
Matrix2[1][1]: 11
Matrix2[1][2]: 12

--- INPUT MATRICES ---
Matrix 1:
[    1    2    3 ]
[    4    5    6 ]

Matrix 2:
[    7    8    9 ]
[   10   11   12 ]

--- RESULT MATRIX ---
Matrix 1 + Matrix 2 = Result Matrix

[    1    2    3 ]  +  [    7    8    9 ]  =  [    8   10   12 ]
[    4    5    6 ]     [   10   11   12 ]     [   14   16   18 ]

=== FINAL SUMMARY ===
Matrix dimensions: 2 × 3
Total elements per matrix: 6
Addition operations performed: 6
Matrix addition: SUCCESSFUL ✓
*/