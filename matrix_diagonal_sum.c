/*
Q19: Write a C program to read elements in a matrix and find the sum of main diagonal (major diagonal) elements of matrix.

ANSWER:
*/

#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int main_diagonal_sum = 0;
    int anti_diagonal_sum = 0;
    
    printf("=== MATRIX DIAGONAL SUM CALCULATOR ===\n\n");
    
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
    
    // Declare matrix
    int matrix[rows][cols];
    
    printf("\nMatrix dimensions: %d x %d\n", rows, cols);
    
    // Check if matrix is square (required for main diagonal)
    if (rows != cols) {
        printf("Note: Matrix is not square (%dx%d)\n", rows, cols);
        printf("Main diagonal exists only for square matrices.\n");
        printf("Will calculate partial diagonal sum for min(%d, %d) elements.\n\n", rows, cols);
    } else {
        printf("Matrix is square (%dx%d) - Main diagonal has %d elements.\n\n", rows, cols, rows);
    }
    
    // INPUT MATRIX ELEMENTS
    printf("--- INPUT MATRIX ELEMENTS ---\n");
    printf("Enter elements for the matrix:\n");
    
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // DISPLAY INPUT MATRIX
    printf("\n--- INPUT MATRIX ---\n");
    printf("Matrix:\n");
    
    for (i = 0; i < rows; i++) {
        printf("[ ");
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("]\n");
    }
    
    // MAIN DIAGONAL IDENTIFICATION AND SUM
    printf("\n--- MAIN DIAGONAL ANALYSIS ---\n");
    
    printf("Main diagonal elements (where row index = column index):\n");
    printf("Position\tElement\tRunning Sum\n");
    printf("--------\t-------\t-----------\n");
    
    main_diagonal_sum = 0;
    int diagonal_count = (rows < cols) ? rows : cols;  // min(rows, cols)
    
    for (i = 0; i < diagonal_count; i++) {
        main_diagonal_sum += matrix[i][i];
        printf("[%d][%d]\t\t%d\t%d\n", i, i, matrix[i][i], main_diagonal_sum);
    }
    
    printf("\nMain diagonal sum: %d\n", main_diagonal_sum);
    
    // VISUAL DIAGONAL HIGHLIGHTING
    printf("\n--- VISUAL DIAGONAL HIGHLIGHTING ---\n");
    printf("Matrix with main diagonal highlighted (*):\n");
    
    for (i = 0; i < rows; i++) {
        printf("[ ");
        for (j = 0; j < cols; j++) {
            if (i == j) {
                printf("%3d* ", matrix[i][j]);  // Highlight diagonal elements
            } else {
                printf("%4d ", matrix[i][j]);
            }
        }
        printf("]\n");
    }
    
    // ANTI-DIAGONAL (SECONDARY DIAGONAL) ANALYSIS
    if (rows == cols) {  // Only for square matrices
        printf("\n--- ANTI-DIAGONAL ANALYSIS ---\n");
        printf("Anti-diagonal elements (where row + column = n-1):\n");
        printf("Position\tElement\tRunning Sum\n");
        printf("--------\t-------\t-----------\n");
        
        anti_diagonal_sum = 0;
        for (i = 0; i < rows; i++) {
            j = rows - 1 - i;  // Anti-diagonal: j = n-1-i
            anti_diagonal_sum += matrix[i][j];
            printf("[%d][%d]\t\t%d\t%d\n", i, j, matrix[i][j], anti_diagonal_sum);
        }
        
        printf("\nAnti-diagonal sum: %d\n", anti_diagonal_sum);
        
        // Visual anti-diagonal highlighting
        printf("\nMatrix with anti-diagonal highlighted (#):\n");
        for (i = 0; i < rows; i++) {
            printf("[ ");
            for (j = 0; j < cols; j++) {
                if (i + j == rows - 1) {
                    printf("%3d# ", matrix[i][j]);  // Highlight anti-diagonal
                } else {
                    printf("%4d ", matrix[i][j]);
                }
            }
            printf("]\n");
        }
        
        // Both diagonals highlighted
        printf("\nMatrix with both diagonals highlighted (* main, # anti):\n");
        for (i = 0; i < rows; i++) {
            printf("[ ");
            for (j = 0; j < cols; j++) {
                if (i == j && i + j == rows - 1) {
                    printf("%3d& ", matrix[i][j]);  // Center element (both diagonals)
                } else if (i == j) {
                    printf("%3d* ", matrix[i][j]);  // Main diagonal
                } else if (i + j == rows - 1) {
                    printf("%3d# ", matrix[i][j]);  // Anti-diagonal
                } else {
                    printf("%4d ", matrix[i][j]);
                }
            }
            printf("]\n");
        }
    }
    
    // DIFFERENT METHODS TO CALCULATE DIAGONAL SUM
    printf("\n--- DIFFERENT CALCULATION METHODS ---\n");
    
    // Method 1: Using for loop (already demonstrated)
    printf("Method 1: Standard for loop (already shown above)\n");
    
    // Method 2: Using while loop
    printf("\nMethod 2: Using while loop\n");
    int while_sum = 0;
    i = 0;
    while (i < diagonal_count) {
        while_sum += matrix[i][i];
        printf("while_sum += matrix[%d][%d] = %d, total = %d\n", 
               i, i, matrix[i][i], while_sum);
        i++;
    }
    printf("While loop diagonal sum: %d\n", while_sum);
    
    // Method 3: Using single loop with pointer arithmetic
    printf("\nMethod 3: Using pointer arithmetic\n");
    int pointer_sum = 0;
    int *ptr = (int*)matrix;
    
    for (i = 0; i < diagonal_count; i++) {
        int element = *(ptr + i * cols + i);  // matrix[i][i] using pointer
        pointer_sum += element;
        printf("*(ptr + %d) = matrix[%d][%d] = %d, sum = %d\n", 
               i * cols + i, i, i, element, pointer_sum);
    }
    printf("Pointer arithmetic diagonal sum: %d\n", pointer_sum);
    
    // MATRIX PROPERTIES AND ANALYSIS
    printf("\n--- MATRIX PROPERTIES ANALYSIS ---\n");
    
    // Calculate total matrix sum
    int total_sum = 0;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            total_sum += matrix[i][j];
        }
    }
    
    printf("Matrix statistics:\n");
    printf("Total elements: %d\n", rows * cols);
    printf("Sum of all elements: %d\n", total_sum);
    printf("Main diagonal elements: %d\n", diagonal_count);
    printf("Main diagonal sum: %d\n", main_diagonal_sum);
    
    if (total_sum != 0) {
        printf("Diagonal contribution: %.2f%% of total sum\n", 
               (double)main_diagonal_sum / total_sum * 100);
    }
    
    if (rows == cols) {
        printf("Anti-diagonal sum: %d\n", anti_diagonal_sum);
        
        // Check if center element is counted twice (odd-sized square matrix)
        if (rows % 2 == 1) {
            int center = rows / 2;
            printf("Center element [%d][%d] = %d (counted in both diagonals)\n", 
                   center, center, matrix[center][center]);
            printf("Sum of both diagonals (with overlap): %d\n", 
                   main_diagonal_sum + anti_diagonal_sum);
            printf("Sum of both diagonals (without overlap): %d\n", 
                   main_diagonal_sum + anti_diagonal_sum - matrix[center][center]);
        } else {
            printf("Sum of both diagonals: %d\n", 
                   main_diagonal_sum + anti_diagonal_sum);
        }
    }
    
    // DIAGONAL ELEMENT ANALYSIS
    printf("\n--- DIAGONAL ELEMENT ANALYSIS ---\n");
    
    if (diagonal_count > 0) {
        int max_diagonal = matrix[0][0];
        int min_diagonal = matrix[0][0];
        int max_pos = 0, min_pos = 0;
        
        for (i = 0; i < diagonal_count; i++) {
            if (matrix[i][i] > max_diagonal) {
                max_diagonal = matrix[i][i];
                max_pos = i;
            }
            if (matrix[i][i] < min_diagonal) {
                min_diagonal = matrix[i][i];
                min_pos = i;
            }
        }
        
        printf("Diagonal element statistics:\n");
        printf("Maximum diagonal element: %d at position [%d][%d]\n", 
               max_diagonal, max_pos, max_pos);
        printf("Minimum diagonal element: %d at position [%d][%d]\n", 
               min_diagonal, min_pos, min_pos);
        printf("Diagonal range: %d\n", max_diagonal - min_diagonal);
        printf("Average diagonal element: %.2f\n", 
               (double)main_diagonal_sum / diagonal_count);
        
        // Check for special diagonal properties
        int all_positive = 1, all_negative = 1, all_zero = 1;
        for (i = 0; i < diagonal_count; i++) {
            if (matrix[i][i] <= 0) all_positive = 0;
            if (matrix[i][i] >= 0) all_negative = 0;
            if (matrix[i][i] != 0) all_zero = 0;
        }
        
        printf("\nDiagonal properties:\n");
        printf("All diagonal elements positive: %s\n", all_positive ? "YES" : "NO");
        printf("All diagonal elements negative: %s\n", all_negative ? "YES" : "NO");
        printf("All diagonal elements zero: %s\n", all_zero ? "YES" : "NO");
        
        if (all_zero) {
            printf("This is a matrix with zero main diagonal.\n");
        }
    }
    
    // SPECIAL MATRIX TYPES
    printf("\n--- SPECIAL MATRIX TYPE DETECTION ---\n");
    
    if (rows == cols) {
        // Check for identity matrix
        int is_identity = 1;
        for (i = 0; i < rows && is_identity; i++) {
            for (j = 0; j < cols && is_identity; j++) {
                if (i == j && matrix[i][j] != 1) {
                    is_identity = 0;
                } else if (i != j && matrix[i][j] != 0) {
                    is_identity = 0;
                }
            }
        }
        
        // Check for diagonal matrix
        int is_diagonal = 1;
        for (i = 0; i < rows && is_diagonal; i++) {
            for (j = 0; j < cols && is_diagonal; j++) {
                if (i != j && matrix[i][j] != 0) {
                    is_diagonal = 0;
                }
            }
        }
        
        // Check for scalar matrix
        int is_scalar = is_diagonal;
        if (is_diagonal && diagonal_count > 1) {
            for (i = 1; i < diagonal_count && is_scalar; i++) {
                if (matrix[i][i] != matrix[0][0]) {
                    is_scalar = 0;
                }
            }
        }
        
        printf("Matrix type analysis:\n");
        printf("Identity matrix: %s\n", is_identity ? "YES" : "NO");
        printf("Diagonal matrix: %s\n", is_diagonal ? "YES" : "NO");
        printf("Scalar matrix: %s\n", is_scalar ? "YES" : "NO");
        
        if (is_identity) {
            printf("Main diagonal sum = %d (number of diagonal elements)\n", rows);
        }
    }
    
    // ALGORITHM COMPLEXITY
    printf("\n--- ALGORITHM COMPLEXITY ---\n");
    printf("Diagonal Sum Algorithm:\n");
    printf("1. Input matrix elements: O(m × n)\n");
    printf("2. Calculate diagonal sum: O(min(m,n))\n");
    printf("3. Display results: O(m × n)\n");
    printf("Overall Time Complexity: O(m × n)\n");
    printf("Space Complexity: O(m × n) for matrix storage\n");
    printf("Diagonal operations: %d additions\n", diagonal_count);
    
    // PRACTICAL APPLICATIONS
    printf("\n--- PRACTICAL APPLICATIONS ---\n");
    printf("Diagonal sum is important in:\n");
    printf("• Linear algebra (trace of matrix)\n");
    printf("• Computer graphics (transformation matrices)\n");
    printf("• Numerical analysis (eigenvalue problems)\n");
    printf("• Physics simulations (moment of inertia)\n");
    printf("• Economics (input-output models)\n");
    printf("• Image processing (convolution kernels)\n");
    printf("• Machine learning (covariance matrices)\n");
    
    // MATHEMATICAL SIGNIFICANCE
    printf("\n--- MATHEMATICAL SIGNIFICANCE ---\n");
    printf("The sum of main diagonal elements is called the 'Trace' of the matrix.\n");
    printf("Properties of trace:\n");
    printf("• Trace(A + B) = Trace(A) + Trace(B)\n");
    printf("• Trace(cA) = c × Trace(A) where c is scalar\n");
    printf("• Trace(A^T) = Trace(A) where A^T is transpose\n");
    printf("• For this matrix: Trace = %d\n", main_diagonal_sum);
    
    // VERIFICATION
    printf("\n--- VERIFICATION ---\n");
    printf("Standard loop sum: %d\n", main_diagonal_sum);
    printf("While loop sum: %d\n", while_sum);
    printf("Pointer arithmetic sum: %d\n", pointer_sum);
    
    if (main_diagonal_sum == while_sum && while_sum == pointer_sum) {
        printf("✓ All calculation methods give consistent results!\n");
    } else {
        printf("✗ Methods give different results - check implementation!\n");
    }
    
    // FINAL SUMMARY
    printf("\n=== FINAL SUMMARY ===\n");
    printf("Matrix dimensions: %d × %d\n", rows, cols);
    printf("Matrix type: %s\n", (rows == cols) ? "Square" : "Rectangular");
    printf("Main diagonal elements: %d\n", diagonal_count);
    printf("Main diagonal sum (Trace): %d\n", main_diagonal_sum);
    
    if (rows == cols) {
        printf("Anti-diagonal sum: %d\n", anti_diagonal_sum);
    }
    
    printf("Calculation completed successfully! ✓\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. MAIN DIAGONAL DEFINITION:
   - Main diagonal (principal/major diagonal) consists of elements where row index = column index
   - For matrix A, diagonal elements are A[0][0], A[1][1], A[2][2], ..., A[i][i]
   - Only exists in square matrices, partial diagonal in rectangular matrices

2. ALGORITHM STEPS:
   Step 1: Input matrix dimensions and validate
   Step 2: Input matrix elements
   Step 3: Identify diagonal elements (where i == j)
   Step 4: Sum diagonal elements: sum += matrix[i][i]
   Step 5: Display result and analysis

3. DIAGONAL SUM CALCULATION:
   sum = 0;
   for (i = 0; i < min(rows, cols); i++) {
       sum += matrix[i][i];
   }

4. MATRIX TYPES:
   - Square matrix: rows == cols (has complete main diagonal)
   - Rectangular matrix: rows != cols (has partial diagonal)
   - Identity matrix: diagonal elements = 1, others = 0
   - Diagonal matrix: only diagonal elements non-zero
   - Scalar matrix: all diagonal elements equal, others zero

5. TRACE OF MATRIX:
   - Mathematical term for sum of main diagonal elements
   - Important property in linear algebra
   - Used in eigenvalue calculations and matrix analysis

6. ANTI-DIAGONAL (SECONDARY DIAGONAL):
   - Elements where row + column = n-1 (for n×n matrix)
   - A[0][n-1], A[1][n-2], ..., A[n-1][0]
   - Only meaningful for square matrices

7. LOOP IMPLEMENTATIONS:

   STANDARD FOR LOOP:
   for (i = 0; i < diagonal_count; i++) {
       sum += matrix[i][i];
   }

   WHILE LOOP:
   i = 0;
   while (i < diagonal_count) {
       sum += matrix[i][i];
       i++;
   }

   POINTER ARITHMETIC:
   for (i = 0; i < diagonal_count; i++) {
       sum += *(matrix_ptr + i * cols + i);
   }

8. VISUAL REPRESENTATION:
   Matrix with diagonal highlighted:
   [ 1*  2   3 ]
   [ 4   5*  6 ]
   [ 7   8   9*]
   
   Diagonal elements: 1, 5, 9
   Diagonal sum: 1 + 5 + 9 = 15

9. ERROR HANDLING:
   - Validate positive matrix dimensions
   - Handle rectangular matrices appropriately
   - Check for reasonable matrix sizes

10. COMPLEXITY ANALYSIS:
    - Time Complexity: O(m × n) for input, O(min(m,n)) for diagonal sum
    - Space Complexity: O(m × n) for matrix storage
    - Diagonal operations: min(rows, cols) additions

SAMPLE OUTPUT:
Enter number of rows: 3
Enter number of columns: 3

Matrix dimensions: 3 x 3
Matrix is square (3x3) - Main diagonal has 3 elements.

--- INPUT MATRIX ELEMENTS ---
Enter elements for the matrix:
Matrix[0][0]: 1
Matrix[0][1]: 2
Matrix[0][2]: 3
Matrix[1][0]: 4
Matrix[1][1]: 5
Matrix[1][2]: 6
Matrix[2][0]: 7
Matrix[2][1]: 8
Matrix[2][2]: 9

--- INPUT MATRIX ---
Matrix:
[    1    2    3 ]
[    4    5    6 ]
[    7    8    9 ]

--- MAIN DIAGONAL ANALYSIS ---
Main diagonal elements (where row index = column index):
Position    Element    Running Sum
--------    -------    -----------
[0][0]         1           1
[1][1]         5           6
[2][2]         9          15

Main diagonal sum: 15

--- VISUAL DIAGONAL HIGHLIGHTING ---
Matrix with main diagonal highlighted (*):
[   1*    2    3 ]
[    4   5*    6 ]
[    7    8   9* ]

=== FINAL SUMMARY ===
Matrix dimensions: 3 × 3
Matrix type: Square
Main diagonal elements: 3
Main diagonal sum (Trace): 15
Calculation completed successfully! ✓
*/