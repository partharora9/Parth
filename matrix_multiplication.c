/*
Q20: Write a C program to read elements in two matrices and multiply them. Matrix multiplication program in C.

ANSWER:
*/

#include <stdio.h>

int main() {
    int rows1, cols1, rows2, cols2, i, j, k;
    
    printf("=== MATRIX MULTIPLICATION PROGRAM ===\n\n");
    
    // Input dimensions for first matrix
    printf("Enter dimensions for Matrix 1:\n");
    printf("Number of rows: ");
    scanf("%d", &rows1);
    printf("Number of columns: ");
    scanf("%d", &cols1);
    
    // Input dimensions for second matrix
    printf("\nEnter dimensions for Matrix 2:\n");
    printf("Number of rows: ");
    scanf("%d", &rows2);
    printf("Number of columns: ");
    scanf("%d", &cols2);
    
    // Input validation
    if (rows1 <= 0 || cols1 <= 0 || rows2 <= 0 || cols2 <= 0) {
        printf("Error: Matrix dimensions must be positive!\n");
        return 1;
    }
    
    if (rows1 > 100 || cols1 > 100 || rows2 > 100 || cols2 > 100) {
        printf("Error: Matrix dimensions too large! Maximum allowed is 100x100.\n");
        return 1;
    }
    
    // Check multiplication compatibility
    if (cols1 != rows2) {
        printf("\nError: Matrix multiplication not possible!\n");
        printf("For multiplication A × B:\n");
        printf("Number of columns in Matrix A (%d) must equal number of rows in Matrix B (%d)\n", cols1, rows2);
        printf("Matrix A: %d × %d\n", rows1, cols1);
        printf("Matrix B: %d × %d\n", rows2, cols2);
        printf("These matrices cannot be multiplied.\n");
        return 1;
    }
    
    // Declare matrices
    int matrix1[rows1][cols1];
    int matrix2[rows2][cols2];
    int result[rows1][cols2];
    
    printf("\nMatrix multiplication compatibility: ✓\n");
    printf("Matrix 1: %d × %d\n", rows1, cols1);
    printf("Matrix 2: %d × %d\n", rows2, cols2);
    printf("Result Matrix: %d × %d\n", rows1, cols2);
    printf("Total multiplications needed: %d\n\n", rows1 * cols2 * cols1);
    
    // INPUT FIRST MATRIX
    printf("--- INPUT MATRIX 1 (%d × %d) ---\n", rows1, cols1);
    printf("Enter elements for Matrix 1:\n");
    
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols1; j++) {
            printf("Matrix1[%d][%d]: ", i, j);
            scanf("%d", &matrix1[i][j]);
        }
    }
    
    // INPUT SECOND MATRIX
    printf("\n--- INPUT MATRIX 2 (%d × %d) ---\n", rows2, cols2);
    printf("Enter elements for Matrix 2:\n");
    
    for (i = 0; i < rows2; i++) {
        for (j = 0; j < cols2; j++) {
            printf("Matrix2[%d][%d]: ", i, j);
            scanf("%d", &matrix2[i][j]);
        }
    }
    
    // DISPLAY INPUT MATRICES
    printf("\n--- INPUT MATRICES ---\n");
    
    printf("Matrix 1 (%d × %d):\n", rows1, cols1);
    for (i = 0; i < rows1; i++) {
        printf("[ ");
        for (j = 0; j < cols1; j++) {
            printf("%4d ", matrix1[i][j]);
        }
        printf("]\n");
    }
    
    printf("\nMatrix 2 (%d × %d):\n", rows2, cols2);
    for (i = 0; i < rows2; i++) {
        printf("[ ");
        for (j = 0; j < cols2; j++) {
            printf("%4d ", matrix2[i][j]);
        }
        printf("]\n");
    }
    
    // MATRIX MULTIPLICATION PROCESS
    printf("\n--- MATRIX MULTIPLICATION PROCESS ---\n");
    
    printf("Multiplication rule: C[i][j] = Σ(A[i][k] × B[k][j]) for k = 0 to %d\n\n", cols1 - 1);
    
    // Initialize result matrix to zero
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            result[i][j] = 0;
        }
    }
    
    // Perform matrix multiplication
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            for (k = 0; k < cols1; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
    
    // STEP-BY-STEP MULTIPLICATION DEMONSTRATION
    printf("Step-by-step calculation for each result element:\n");
    printf("Position\tCalculation\t\t\tResult\n");
    printf("--------\t-----------\t\t\t------\n");
    
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            printf("[%d][%d]\t\t", i, j);
            
            // Show the calculation
            for (k = 0; k < cols1; k++) {
                printf("%d×%d", matrix1[i][k], matrix2[k][j]);
                if (k < cols1 - 1) {
                    printf(" + ");
                }
            }
            
            // Calculate and show result
            int sum = 0;
            for (k = 0; k < cols1; k++) {
                sum += matrix1[i][k] * matrix2[k][j];
            }
            
            printf("\t\t%d\n", sum);
        }
    }
    
    // DISPLAY RESULT MATRIX
    printf("\n--- RESULT MATRIX ---\n");
    
    printf("Matrix 1 × Matrix 2 = Result Matrix\n\n");
    
    printf("Result Matrix (%d × %d):\n", rows1, cols2);
    for (i = 0; i < rows1; i++) {
        printf("[ ");
        for (j = 0; j < cols2; j++) {
            printf("%4d ", result[i][j]);
        }
        printf("]\n");
    }
    
    // DETAILED ELEMENT-BY-ELEMENT CALCULATION
    printf("\n--- DETAILED ELEMENT CALCULATION ---\n");
    
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            printf("\nCalculating Result[%d][%d]:\n", i, j);
            printf("Row %d of Matrix1: [ ", i);
            for (k = 0; k < cols1; k++) {
                printf("%d ", matrix1[i][k]);
            }
            printf("]\n");
            
            printf("Column %d of Matrix2: [ ", j);
            for (k = 0; k < rows2; k++) {
                printf("%d ", matrix2[k][j]);
            }
            printf("]\n");
            
            printf("Dot product: ");
            int sum = 0;
            for (k = 0; k < cols1; k++) {
                printf("(%d × %d)", matrix1[i][k], matrix2[k][j]);
                sum += matrix1[i][k] * matrix2[k][j];
                if (k < cols1 - 1) {
                    printf(" + ");
                }
            }
            printf(" = %d\n", sum);
        }
    }
    
    // MATRIX MULTIPLICATION PROPERTIES
    printf("\n--- MATRIX MULTIPLICATION PROPERTIES ---\n");
    
    printf("Properties demonstrated:\n");
    printf("1. Compatibility: Matrix1(%d×%d) × Matrix2(%d×%d) = Result(%d×%d)\n", 
           rows1, cols1, rows2, cols2, rows1, cols2);
    printf("2. Non-commutative: Generally A×B ≠ B×A\n");
    printf("3. Associative: (A×B)×C = A×(B×C)\n");
    printf("4. Distributive: A×(B+C) = A×B + A×C\n");
    
    // Check if matrices can be multiplied in reverse order
    if (cols2 == rows1) {
        printf("\nNote: Matrix2 × Matrix1 is also possible (result would be %d×%d)\n", 
               rows2, cols1);
    } else {
        printf("\nNote: Matrix2 × Matrix1 is NOT possible (%d ≠ %d)\n", cols2, rows1);
    }
    
    // MATRIX ANALYSIS
    printf("\n--- RESULT MATRIX ANALYSIS ---\n");
    
    // Calculate sum of result matrix
    int result_sum = 0;
    int max_element = result[0][0];
    int min_element = result[0][0];
    
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            result_sum += result[i][j];
            if (result[i][j] > max_element) {
                max_element = result[i][j];
            }
            if (result[i][j] < min_element) {
                min_element = result[i][j];
            }
        }
    }
    
    printf("Result matrix statistics:\n");
    printf("Dimensions: %d × %d\n", rows1, cols2);
    printf("Total elements: %d\n", rows1 * cols2);
    printf("Sum of all elements: %d\n", result_sum);
    printf("Maximum element: %d\n", max_element);
    printf("Minimum element: %d\n", min_element);
    printf("Range: %d\n", max_element - min_element);
    printf("Average element: %.2f\n", (double)result_sum / (rows1 * cols2));
    
    // ROW AND COLUMN SUMS OF RESULT
    printf("\n--- ROW AND COLUMN ANALYSIS ---\n");
    
    printf("Row sums of result matrix:\n");
    for (i = 0; i < rows1; i++) {
        int row_sum = 0;
        for (j = 0; j < cols2; j++) {
            row_sum += result[i][j];
        }
        printf("Row %d sum: %d\n", i, row_sum);
    }
    
    printf("\nColumn sums of result matrix:\n");
    for (j = 0; j < cols2; j++) {
        int col_sum = 0;
        for (i = 0; i < rows1; i++) {
            col_sum += result[i][j];
        }
        printf("Column %d sum: %d\n", j, col_sum);
    }
    
    // SPECIAL CASES
    printf("\n--- SPECIAL CASES ANALYSIS ---\n");
    
    // Check for square matrices
    if (rows1 == cols1) {
        printf("Matrix 1 is square (%d×%d)\n", rows1, cols1);
    }
    if (rows2 == cols2) {
        printf("Matrix 2 is square (%d×%d)\n", rows2, cols2);
    }
    if (rows1 == cols2) {
        printf("Result matrix is square (%d×%d)\n", rows1, cols2);
    }
    
    // Check for identity matrix multiplication
    if (rows2 == cols2) {
        int is_identity2 = 1;
        for (i = 0; i < rows2 && is_identity2; i++) {
            for (j = 0; j < cols2 && is_identity2; j++) {
                if ((i == j && matrix2[i][j] != 1) || (i != j && matrix2[i][j] != 0)) {
                    is_identity2 = 0;
                }
            }
        }
        if (is_identity2) {
            printf("Matrix 2 is identity matrix - Result should equal Matrix 1\n");
        }
    }
    
    // ALGORITHM COMPLEXITY
    printf("\n--- ALGORITHM COMPLEXITY ---\n");
    printf("Matrix Multiplication Algorithm:\n");
    printf("1. Check compatibility: O(1)\n");
    printf("2. Input matrices: O(m₁×n₁ + m₂×n₂)\n");
    printf("3. Multiply matrices: O(m₁×n₂×n₁)\n");
    printf("4. Display result: O(m₁×n₂)\n\n");
    
    printf("Complexity for this multiplication:\n");
    printf("Time Complexity: O(%d × %d × %d) = O(%d)\n", 
           rows1, cols2, cols1, rows1 * cols2 * cols1);
    printf("Space Complexity: O(%d + %d + %d) = O(%d)\n", 
           rows1 * cols1, rows2 * cols2, rows1 * cols2, 
           rows1 * cols1 + rows2 * cols2 + rows1 * cols2);
    printf("Total multiplications: %d\n", rows1 * cols2 * cols1);
    printf("Total additions: %d\n", rows1 * cols2 * (cols1 - 1));
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Matrix multiplication is used in:\n");
    printf("• Computer graphics (3D transformations)\n");
    printf("• Image processing (convolution operations)\n");
    printf("• Machine learning (neural network computations)\n");
    printf("• Physics simulations (quantum mechanics)\n");
    printf("• Economics (input-output models)\n");
    printf("• Engineering (system analysis)\n");
    printf("• Cryptography (encryption algorithms)\n");
    printf("• Game development (object transformations)\n");
    
    // OPTIMIZATION TECHNIQUES
    printf("\n--- OPTIMIZATION TECHNIQUES ---\n");
    printf("For large matrices, consider:\n");
    printf("1. Strassen's algorithm: O(n^2.807) for square matrices\n");
    printf("2. Block matrix multiplication: Better cache performance\n");
    printf("3. Parallel processing: Distribute calculations across cores\n");
    printf("4. SIMD instructions: Vectorized operations\n");
    printf("5. GPU acceleration: Massive parallel computation\n");
    
    // MATRIX MULTIPLICATION VARIATIONS
    printf("\n--- MULTIPLICATION VARIATIONS ---\n");
    
    // Element-wise multiplication (Hadamard product) - for comparison
    if (rows1 == rows2 && cols1 == cols2) {
        printf("Note: Element-wise multiplication (Hadamard product) is also possible\n");
        printf("since both matrices have same dimensions (%d×%d)\n", rows1, cols1);
        
        printf("Element-wise multiplication would be:\n");
        for (i = 0; i < rows1 && i < 3; i++) {  // Show first 3 rows only
            printf("[ ");
            for (j = 0; j < cols1 && j < 5; j++) {  // Show first 5 columns only
                printf("%d ", matrix1[i][j] * matrix2[i][j]);
            }
            if (cols1 > 5) printf("... ");
            printf("]\n");
        }
        if (rows1 > 3) printf("...\n");
    }
    
    // VERIFICATION METHODS
    printf("\n--- VERIFICATION METHODS ---\n");
    printf("To verify matrix multiplication:\n");
    printf("1. Check dimensions: (%d×%d) × (%d×%d) = (%d×%d) ✓\n", 
           rows1, cols1, rows2, cols2, rows1, cols2);
    printf("2. Verify random elements by hand calculation\n");
    printf("3. Use properties: (AB)ᵀ = BᵀAᵀ\n");
    printf("4. Check with known results (identity, zero matrices)\n");
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Matrix 1 dimensions: %d × %d\n", rows1, cols1);
    printf("Matrix 2 dimensions: %d × %d\n", rows2, cols2);
    printf("Result dimensions: %d × %d\n", rows1, cols2);
    printf("Multiplication compatibility: ✓ VALID\n");
    printf("Total operations performed: %d multiplications, %d additions\n", 
           rows1 * cols2 * cols1, rows1 * cols2 * (cols1 - 1));
    printf("Result matrix sum: %d\n", result_sum);
    printf("Matrix multiplication: COMPLETED SUCCESSFULLY ✓\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. MATRIX MULTIPLICATION BASICS:
   - Two matrices A(m×n) and B(p×q) can be multiplied only if n = p
   - Result matrix C will have dimensions m×q
   - Element C[i][j] = Σ(A[i][k] × B[k][j]) for k = 0 to n-1

2. MULTIPLICATION RULE:
   For C = A × B:
   C[i][j] = A[i][0]×B[0][j] + A[i][1]×B[1][j] + ... + A[i][n-1]×B[n-1][j]

3. ALGORITHM STEPS:
   Step 1: Input dimensions and validate compatibility
   Step 2: Input elements for both matrices
   Step 3: Initialize result matrix to zero
   Step 4: For each position (i,j) in result:
           Calculate dot product of row i from A and column j from B
   Step 5: Display result matrix

4. TRIPLE NESTED LOOP STRUCTURE:
   for (i = 0; i < rows1; i++) {           // For each row of result
       for (j = 0; j < cols2; j++) {       // For each column of result
           result[i][j] = 0;
           for (k = 0; k < cols1; k++) {   // Calculate dot product
               result[i][j] += matrix1[i][k] * matrix2[k][j];
           }
       }
   }

5. COMPATIBILITY CHECK:
   - Matrix A(m×n) × Matrix B(p×q) requires n = p
   - If incompatible, multiplication is undefined
   - Result matrix dimensions: m×q

6. DOT PRODUCT CALCULATION:
   - Take row i from first matrix
   - Take column j from second matrix
   - Multiply corresponding elements and sum them
   - Result becomes element [i][j] in result matrix

7. EXAMPLE CALCULATION:
   A = [1 2]    B = [5 6]    C = A×B = [1×5+2×7  1×6+2×8] = [19 22]
       [3 4]        [7 8]              [3×5+4×7  3×6+4×8]   [43 50]

8. MATRIX MULTIPLICATION PROPERTIES:
   - Not commutative: A×B ≠ B×A (generally)
   - Associative: (A×B)×C = A×(B×C)
   - Distributive: A×(B+C) = A×B + A×C
   - Identity: A×I = I×A = A

9. COMPLEXITY ANALYSIS:
   - Time Complexity: O(m×n×p) for A(m×n) × B(n×p)
   - Space Complexity: O(m×n + n×p + m×p)
   - Standard algorithm has cubic time complexity

10. OPTIMIZATION CONSIDERATIONS:
    - Cache-friendly access patterns
    - Block matrix multiplication
    - Strassen's algorithm for large matrices
    - Parallel processing opportunities

SAMPLE OUTPUT:
Enter dimensions for Matrix 1:
Number of rows: 2
Number of columns: 3

Enter dimensions for Matrix 2:
Number of rows: 3
Number of columns: 2

Matrix multiplication compatibility: ✓
Matrix 1: 2 × 3
Matrix 2: 3 × 2
Result Matrix: 2 × 2

--- INPUT MATRIX 1 (2 × 3) ---
Matrix1[0][0]: 1
Matrix1[0][1]: 2
Matrix1[0][2]: 3
Matrix1[1][0]: 4
Matrix1[1][1]: 5
Matrix1[1][2]: 6

--- INPUT MATRIX 2 (3 × 2) ---
Matrix2[0][0]: 7
Matrix2[0][1]: 8
Matrix2[1][0]: 9
Matrix2[1][1]: 10
Matrix2[2][0]: 11
Matrix2[2][1]: 12

--- INPUT MATRICES ---
Matrix 1 (2 × 3):
[    1    2    3 ]
[    4    5    6 ]

Matrix 2 (3 × 2):
[    7    8 ]
[    9   10 ]
[   11   12 ]

--- RESULT MATRIX ---
Result Matrix (2 × 2):
[   58   64 ]
[  139  154 ]

Calculating Result[0][0]:
Row 0 of Matrix1: [ 1 2 3 ]
Column 0 of Matrix2: [ 7 9 11 ]
Dot product: (1 × 7) + (2 × 9) + (3 × 11) = 58

=== FINAL SUMMARY ===
Matrix 1 dimensions: 2 × 3
Matrix 2 dimensions: 3 × 2
Result dimensions: 2 × 2
Matrix multiplication: COMPLETED SUCCESSFULLY ✓
*/