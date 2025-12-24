# C Programming Solutions - 25 Questions

## Q1: Write a C program to demonstrate input and output of all basic and derived types.

```c
#include <stdio.h>
#include <string.h>

struct Person {
    char name[50];
    int age;
    float salary;
};

union Data {
    int i;
    float f;
    char c;
};

enum Grade { A = 90, B = 80, C = 70, D = 60, F = 0 };

int main() {
    printf("=== C INPUT/OUTPUT DEMONSTRATION ===\n\n");
    
    // Character
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("Character: %c, ASCII: %d\n\n", ch, ch);
    
    // Integer types
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    printf("Integer: %d, Octal: %o, Hex: %x\n\n", num, num, num);
    
    // Floating point types
    float f;
    double d;
    printf("Enter a float: ");
    scanf("%f", &f);
    printf("Float: %f, Scientific: %e\n\n", f, f);
    
    printf("Enter a double: ");
    scanf("%lf", &d);
    printf("Double: %f, Precision: %.2f\n\n", d, d);
    
    // Arrays
    int arr[3];
    printf("Enter 3 integers: ");
    for(int i = 0; i < 3; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Array: ");
    for(int i = 0; i < 3; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
    
    // Strings
    char str[50];
    printf("Enter a string: ");
    scanf("%s", str);
    printf("String: %s, Length: %lu\n\n", str, strlen(str));
    
    // Structure
    struct Person person;
    printf("Enter name: ");
    scanf("%s", person.name);
    printf("Enter age: ");
    scanf("%d", &person.age);
    printf("Enter salary: ");
    scanf("%f", &person.salary);
    
    printf("Person: %s, Age: %d, Salary: %.2f\n\n", person.name, person.age, person.salary);
    
    return 0;
}
```

## Q2: Write a C program to input two numbers and perform all arithmetic operations.

```c
#include <stdio.h>

int main() {
    float num1, num2;
    float sum, difference, product, quotient;
    int int1, int2, modulus;
    
    printf("=== ARITHMETIC OPERATIONS IN C ===\n\n");
    
    printf("Enter first number: ");
    scanf("%f", &num1);
    
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    printf("\n--- ARITHMETIC OPERATIONS ---\n");
    printf("First Number: %.2f\n", num1);
    printf("Second Number: %.2f\n\n", num2);
    
    // Addition
    sum = num1 + num2;
    printf("Addition: %.2f + %.2f = %.2f\n", num1, num2, sum);
    
    // Subtraction
    difference = num1 - num2;
    printf("Subtraction: %.2f - %.2f = %.2f\n", num1, num2, difference);
    
    // Multiplication
    product = num1 * num2;
    printf("Multiplication: %.2f * %.2f = %.2f\n", num1, num2, product);
    
    // Division
    if (num2 != 0) {
        quotient = num1 / num2;
        printf("Division: %.2f / %.2f = %.2f\n", num1, num2, quotient);
    } else {
        printf("Division: Error - Division by zero!\n");
    }
    
    // Modulus (for integers)
    int1 = (int)num1;
    int2 = (int)num2;
    
    if (int2 != 0) {
        modulus = int1 % int2;
        printf("Modulus: %d %% %d = %d\n", int1, int2, modulus);
    } else {
        printf("Modulus: Error - Division by zero!\n");
    }
    
    return 0;
}
```
## Q3: Write a C program to input temperature in Celsius and convert to Fahrenheit.

```c
#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    
    printf("=== TEMPERATURE CONVERSION: CELSIUS TO FAHRENHEIT ===\n\n");
    
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    
    // Convert Celsius to Fahrenheit using formula: F = (C * 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    printf("\n--- CONVERSION RESULT ---\n");
    printf("Temperature in Celsius: %.2f°C\n", celsius);
    printf("Temperature in Fahrenheit: %.2f°F\n", fahrenheit);
    
    return 0;
}
```

## Q4: Write a C program to input principle, time and rate and find Compound Interest.

```c
#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time;
    float amount, compound_interest;
    int compounding_frequency;
    
    printf("=== COMPOUND INTEREST CALCULATOR ===\n\n");
    
    printf("Enter Principal Amount (P): $");
    scanf("%f", &principal);
    
    printf("Enter Annual Interest Rate (R) in %%: ");
    scanf("%f", &rate);
    
    printf("Enter Time Period (T) in years: ");
    scanf("%f", &time);
    
    printf("Enter Compounding Frequency per year: ");
    scanf("%d", &compounding_frequency);
    
    // Convert percentage to decimal
    float rate_decimal = rate / 100.0;
    
    // Calculate Compound Interest using formula: A = P(1 + r/n)^(nt)
    amount = principal * pow((1 + rate_decimal / compounding_frequency), (compounding_frequency * time));
    compound_interest = amount - principal;
    
    printf("\n--- RESULTS ---\n");
    printf("Principal Amount: $%.2f\n", principal);
    printf("Interest Rate: %.2f%% per annum\n", rate);
    printf("Time Period: %.2f years\n", time);
    printf("Final Amount: $%.2f\n", amount);
    printf("Compound Interest: $%.2f\n", compound_interest);
    
    return 0;
}
```

## Q5: Write a C program to find maximum and minimum between three numbers using if else.

```c
#include <stdio.h>

int main() {
    float num1, num2, num3;
    float maximum, minimum;
    
    printf("=== MAXIMUM AND MINIMUM OF THREE NUMBERS ===\n\n");
    
    printf("Enter first number: ");
    scanf("%f", &num1);
    
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    printf("Enter third number: ");
    scanf("%f", &num3);
    
    printf("\nNumbers: %.2f, %.2f, %.2f\n", num1, num2, num3);
    
    // Find Maximum using ladder if-else
    if (num1 >= num2 && num1 >= num3) {
        maximum = num1;
    }
    else if (num2 >= num1 && num2 >= num3) {
        maximum = num2;
    }
    else {
        maximum = num3;
    }
    
    // Find Minimum using ladder if-else
    if (num1 <= num2 && num1 <= num3) {
        minimum = num1;
    }
    else if (num2 <= num1 && num2 <= num3) {
        minimum = num2;
    }
    else {
        minimum = num3;
    }
    
    printf("Maximum: %.2f\n", maximum);
    printf("Minimum: %.2f\n", minimum);
    
    return 0;
}
```
## Q6: Write a C program to input week number and print corresponding day name using if else.

```c
#include <stdio.h>

int main() {
    int week_number;
    
    printf("=== WEEK DAY NAME FINDER ===\n\n");
    
    printf("Enter week number (1-7): ");
    scanf("%d", &week_number);
    
    printf("\nWeek number entered: %d\n", week_number);
    
    if (week_number == 1) {
        printf("Day of the week: Monday\n");
    }
    else if (week_number == 2) {
        printf("Day of the week: Tuesday\n");
    }
    else if (week_number == 3) {
        printf("Day of the week: Wednesday\n");
    }
    else if (week_number == 4) {
        printf("Day of the week: Thursday\n");
    }
    else if (week_number == 5) {
        printf("Day of the week: Friday\n");
    }
    else if (week_number == 6) {
        printf("Day of the week: Saturday\n");
    }
    else if (week_number == 7) {
        printf("Day of the week: Sunday\n");
    }
    else {
        printf("Invalid input! Please enter a number between 1 and 7.\n");
    }
    
    return 0;
}
```

## Q7: Write a C program to calculate student grade based on marks in five subjects.

```c
#include <stdio.h>

int main() {
    float physics, chemistry, biology, mathematics, computer;
    float total_marks, percentage;
    char grade;
    
    printf("=== STUDENT GRADE CALCULATOR ===\n\n");
    
    printf("Enter marks for five subjects (out of 100 each):\n");
    
    printf("Physics: ");
    scanf("%f", &physics);
    
    printf("Chemistry: ");
    scanf("%f", &chemistry);
    
    printf("Biology: ");
    scanf("%f", &biology);
    
    printf("Mathematics: ");
    scanf("%f", &mathematics);
    
    printf("Computer: ");
    scanf("%f", &computer);
    
    // Calculate total marks and percentage
    total_marks = physics + chemistry + biology + mathematics + computer;
    percentage = (total_marks / 500.0) * 100;
    
    printf("\n--- RESULTS ---\n");
    printf("Total Marks: %.2f/500\n", total_marks);
    printf("Percentage: %.2f%%\n", percentage);
    
    // Calculate grade using ladder if-else
    if (percentage >= 90) {
        grade = 'A';
        printf("Grade: A (Excellent)\n");
    }
    else if (percentage >= 80) {
        grade = 'B';
        printf("Grade: B (Very Good)\n");
    }
    else if (percentage >= 70) {
        grade = 'C';
        printf("Grade: C (Good)\n");
    }
    else if (percentage >= 60) {
        grade = 'D';
        printf("Grade: D (Satisfactory)\n");
    }
    else if (percentage >= 40) {
        grade = 'E';
        printf("Grade: E (Pass)\n");
    }
    else {
        grade = 'F';
        printf("Grade: F (Fail)\n");
    }
    
    return 0;
}
```
## Q8: Write a C program to print Fibonacci series up to n terms using loop.

```c
#include <stdio.h>

int main() {
    int n, i;
    long long first = 0, second = 1, next;
    
    printf("=== FIBONACCI SERIES GENERATOR ===\n\n");
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Error: Number of terms must be positive!\n");
        return 1;
    }
    
    printf("\nFibonacci Series for %d terms:\n", n);
    
    if (n == 1) {
        printf("%lld\n", first);
    }
    else if (n == 2) {
        printf("%lld, %lld\n", first, second);
    }
    else {
        printf("%lld, %lld", first, second);
        
        for (i = 3; i <= n; i++) {
            next = first + second;
            printf(", %lld", next);
            first = second;
            second = next;
        }
        printf("\n");
    }
    
    return 0;
}
```

## Q9: Write a C program to find sum of all natural numbers between 1 to n using for loop.

```c
#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;
    
    printf("=== SUM OF NATURAL NUMBERS (1 TO N) ===\n\n");
    
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Error: Please enter a positive integer!\n");
        return 1;
    }
    
    printf("\nCalculating sum of natural numbers from 1 to %d\n", n);
    
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    
    printf("Sum = ");
    for (i = 1; i <= n; i++) {
        printf("%d", i);
        if (i < n) printf(" + ");
    }
    printf(" = %lld\n", sum);
    
    // Verification using formula
    long long formula_sum = (long long)n * (n + 1) / 2;
    printf("Verification using formula n(n+1)/2 = %lld\n", formula_sum);
    
    return 0;
}
```

## Q10: Write a C program to count number of digits in a given integer using loop.

```c
#include <stdio.h>

int main() {
    long long number, original_number, temp;
    int digit_count = 0;
    
    printf("=== DIGIT COUNTER PROGRAM ===\n\n");
    
    printf("Enter an integer: ");
    scanf("%lld", &number);
    
    original_number = number;
    
    // Handle negative numbers
    if (number < 0) {
        printf("Note: Counting digits in absolute value.\n");
        number = -number;
    }
    
    // Handle special case of zero
    if (number == 0) {
        digit_count = 1;
    } else {
        temp = number;
        while (temp > 0) {
            digit_count++;
            temp = temp / 10;
        }
    }
    
    printf("\nNumber: %lld\n", original_number);
    printf("Number of digits: %d\n", digit_count);
    
    return 0;
}
```
## Q11: Write a C program to check if a number is palindrome using loop.

```c
#include <stdio.h>

int main() {
    long long number, original_number, reversed_number = 0, temp;
    int digit;
    
    printf("=== PALINDROME NUMBER CHECKER ===\n\n");
    
    printf("Enter a number: ");
    scanf("%lld", &number);
    
    original_number = number;
    
    // Handle negative numbers
    if (number < 0) {
        printf("Note: Negative numbers are not palindromes.\n");
        number = -number;
    }
    
    printf("Number to check: %lld\n", number);
    
    // Reverse the number
    temp = number;
    while (temp > 0) {
        digit = temp % 10;
        reversed_number = reversed_number * 10 + digit;
        temp = temp / 10;
    }
    
    printf("Original number: %lld\n", number);
    printf("Reversed number: %lld\n", reversed_number);
    
    // Check if palindrome
    if (number == reversed_number) {
        printf("Result: %lld is a PALINDROME number!\n", number);
    } else {
        printf("Result: %lld is NOT a palindrome number.\n", number);
    }
    
    return 0;
}
```

## Q12: Write a C program to calculate factorial using for loop.

```c
#include <stdio.h>

int main() {
    int number, i;
    unsigned long long factorial = 1;
    
    printf("=== FACTORIAL CALCULATOR ===\n\n");
    
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    
    if (number < 0) {
        printf("Error: Factorial is not defined for negative numbers!\n");
        return 1;
    }
    
    printf("\nCalculating factorial of %d\n", number);
    
    if (number == 0) {
        printf("0! = 1 (by definition)\n");
    } else {
        printf("%d! = ", number);
        
        for (i = 1; i <= number; i++) {
            factorial *= i;
            printf("%d", i);
            if (i < number) printf(" × ");
        }
        printf(" = %llu\n", factorial);
    }
    
    printf("Factorial of %d is %llu\n", number, factorial);
    
    return 0;
}
```

## Q13: Write a C program to print all prime numbers between 1 to n using loop.

```c
#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    int is_prime;
    int prime_count = 0;
    
    printf("=== PRIME NUMBERS FINDER (1 TO N) ===\n\n");
    
    printf("Enter the upper limit (n): ");
    scanf("%d", &n);
    
    if (n < 1) {
        printf("Error: Please enter a positive integer!\n");
        return 1;
    }
    
    printf("\nPrime numbers between 1 and %d:\n", n);
    
    for (i = 2; i <= n; i++) {
        is_prime = 1;
        
        // Check if i has any divisors other than 1 and itself
        for (j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        
        if (is_prime) {
            printf("%d ", i);
            prime_count++;
        }
    }
    
    printf("\n\nTotal prime numbers found: %d\n", prime_count);
    
    return 0;
}
```
## Q14: Write a C program to find all perfect numbers between 1 to n.

```c
#include <stdio.h>

int main() {
    int n, i, j;
    int divisor_sum;
    int perfect_count = 0;
    
    printf("=== PERFECT NUMBERS FINDER (1 TO N) ===\n\n");
    
    printf("Enter the upper limit (n): ");
    scanf("%d", &n);
    
    if (n < 1) {
        printf("Error: Please enter a positive integer!\n");
        return 1;
    }
    
    printf("\nPerfect numbers between 1 and %d:\n", n);
    
    for (i = 1; i <= n; i++) {
        divisor_sum = 0;
        
        // Find all proper divisors
        for (j = 1; j < i; j++) {
            if (i % j == 0) {
                divisor_sum += j;
            }
        }
        
        // Check if sum of proper divisors equals the number
        if (divisor_sum == i && i > 1) {
            printf("%d ", i);
            perfect_count++;
        }
    }
    
    if (perfect_count == 0) {
        printf("No perfect numbers found in this range.\n");
    } else {
        printf("\n\nTotal perfect numbers found: %d\n", perfect_count);
    }
    
    return 0;
}
```

## Q15: Write a C program to convert binary number to decimal.

```c
#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    char binary[65];
    long long decimal = 0;
    int length, i;
    int power = 0;
    int valid_binary = 1;
    
    printf("=== BINARY TO DECIMAL CONVERTER ===\n\n");
    
    printf("Enter a binary number: ");
    scanf("%s", binary);
    
    length = strlen(binary);
    
    printf("Binary number: %s\n", binary);
    printf("Length: %d bits\n", length);
    
    // Validate binary input
    for (i = 0; i < length; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            printf("Error: Invalid binary digit '%c'\n", binary[i]);
            valid_binary = 0;
        }
    }
    
    if (!valid_binary) {
        printf("Please enter a valid binary number.\n");
        return 1;
    }
    
    // Convert binary to decimal
    for (i = length - 1; i >= 0; i--) {
        int bit = binary[i] - '0';
        decimal += bit * (long long)pow(2, power);
        power++;
    }
    
    printf("\nConversion Result:\n");
    printf("Binary: %s\n", binary);
    printf("Decimal: %lld\n", decimal);
    
    return 0;
}
```

## Q16: Write a C program to count negative elements in an array.

```c
#include <stdio.h>

int main() {
    int size, i;
    int negative_count = 0;
    int positive_count = 0;
    int zero_count = 0;
    
    printf("=== ARRAY NEGATIVE ELEMENTS COUNTER ===\n\n");
    
    printf("Enter the size of array: ");
    scanf("%d", &size);
    
    if (size <= 0) {
        printf("Error: Array size must be positive!\n");
        return 1;
    }
    
    int array[size];
    
    printf("\nEnter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    
    printf("\nArray elements: ");
    for (i = 0; i < size; i++) {
        printf("%d", array[i]);
        if (i < size - 1) printf(", ");
    }
    printf("\n");
    
    // Count negative, positive, and zero elements
    for (i = 0; i < size; i++) {
        if (array[i] < 0) {
            negative_count++;
        } else if (array[i] > 0) {
            positive_count++;
        } else {
            zero_count++;
        }
    }
    
    printf("\nResults:\n");
    printf("Negative elements: %d\n", negative_count);
    printf("Positive elements: %d\n", positive_count);
    printf("Zero elements: %d\n", zero_count);
    printf("Total elements: %d\n", negative_count + positive_count + zero_count);
    
    return 0;
}
```
## Q17: Write a C program to search an element in an array.

```c
#include <stdio.h>

int main() {
    int size, i;
    int search_element;
    int found = 0;
    int found_index = -1;
    
    printf("=== ARRAY ELEMENT SEARCH PROGRAM ===\n\n");
    
    printf("Enter the size of array: ");
    scanf("%d", &size);
    
    if (size <= 0) {
        printf("Error: Array size must be positive!\n");
        return 1;
    }
    
    int array[size];
    
    printf("\nEnter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    
    printf("\nArray elements: [");
    for (i = 0; i < size; i++) {
        printf("%d", array[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
    
    printf("\nEnter element to search: ");
    scanf("%d", &search_element);
    
    // Linear search
    for (i = 0; i < size; i++) {
        if (array[i] == search_element) {
            found = 1;
            found_index = i;
            break;
        }
    }
    
    printf("\nSearch Results:\n");
    if (found) {
        printf("✓ Element %d FOUND at index %d\n", search_element, found_index);
    } else {
        printf("✗ Element %d NOT FOUND in the array\n", search_element);
    }
    
    return 0;
}
```

## Q18: Write a C program to add two matrices.

```c
#include <stdio.h>

int main() {
    int rows, cols, i, j;
    
    printf("=== MATRIX ADDITION PROGRAM ===\n\n");
    
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    
    if (rows <= 0 || cols <= 0) {
        printf("Error: Matrix dimensions must be positive!\n");
        return 1;
    }
    
    int matrix1[rows][cols];
    int matrix2[rows][cols];
    int result[rows][cols];
    
    printf("\nMatrix dimensions: %d x %d\n", rows, cols);
    
    // Input first matrix
    printf("\nEnter elements for Matrix 1:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix1[%d][%d]: ", i, j);
            scanf("%d", &matrix1[i][j]);
        }
    }
    
    // Input second matrix
    printf("\nEnter elements for Matrix 2:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix2[%d][%d]: ", i, j);
            scanf("%d", &matrix2[i][j]);
        }
    }
    
    // Perform matrix addition
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    
    // Display matrices
    printf("\nMatrix 1:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix1[i][j]);
        }
        printf("\n");
    }
    
    printf("\nMatrix 2:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix2[i][j]);
        }
        printf("\n");
    }
    
    printf("\nResult Matrix (Matrix1 + Matrix2):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d ", result[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
```
## Q19: Write a C program to find sum of main diagonal elements of a matrix.

```c
#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int main_diagonal_sum = 0;
    
    printf("=== MATRIX DIAGONAL SUM CALCULATOR ===\n\n");
    
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    
    if (rows <= 0 || cols <= 0) {
        printf("Error: Matrix dimensions must be positive!\n");
        return 1;
    }
    
    int matrix[rows][cols];
    
    printf("\nMatrix dimensions: %d x %d\n", rows, cols);
    
    if (rows != cols) {
        printf("Note: Matrix is not square. Diagonal sum calculated for min(%d, %d) elements.\n", rows, cols);
    }
    
    // Input matrix elements
    printf("\nEnter elements for the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Display matrix
    printf("\nMatrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    // Calculate main diagonal sum
    int diagonal_count = (rows < cols) ? rows : cols;
    
    printf("\nMain diagonal elements:\n");
    for (i = 0; i < diagonal_count; i++) {
        printf("Matrix[%d][%d] = %d\n", i, i, matrix[i][i]);
        main_diagonal_sum += matrix[i][i];
    }
    
    printf("\nMain diagonal sum: %d\n", main_diagonal_sum);
    
    return 0;
}
```

## Q20: Write a C program to multiply two matrices.

```c
#include <stdio.h>

int main() {
    int rows1, cols1, rows2, cols2, i, j, k;
    
    printf("=== MATRIX MULTIPLICATION PROGRAM ===\n\n");
    
    printf("Enter dimensions for Matrix 1:\n");
    printf("Number of rows: ");
    scanf("%d", &rows1);
    printf("Number of columns: ");
    scanf("%d", &cols1);
    
    printf("\nEnter dimensions for Matrix 2:\n");
    printf("Number of rows: ");
    scanf("%d", &rows2);
    printf("Number of columns: ");
    scanf("%d", &cols2);
    
    // Check multiplication compatibility
    if (cols1 != rows2) {
        printf("\nError: Matrix multiplication not possible!\n");
        printf("Columns of Matrix 1 (%d) must equal rows of Matrix 2 (%d)\n", cols1, rows2);
        return 1;
    }
    
    int matrix1[rows1][cols1];
    int matrix2[rows2][cols2];
    int result[rows1][cols2];
    
    printf("\nMatrix multiplication: %dx%d × %dx%d = %dx%d\n", 
           rows1, cols1, rows2, cols2, rows1, cols2);
    
    // Input first matrix
    printf("\nEnter elements for Matrix 1:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols1; j++) {
            printf("Matrix1[%d][%d]: ", i, j);
            scanf("%d", &matrix1[i][j]);
        }
    }
    
    // Input second matrix
    printf("\nEnter elements for Matrix 2:\n");
    for (i = 0; i < rows2; i++) {
        for (j = 0; j < cols2; j++) {
            printf("Matrix2[%d][%d]: ", i, j);
            scanf("%d", &matrix2[i][j]);
        }
    }
    
    // Initialize result matrix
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
    
    // Display result
    printf("\nResult Matrix:\n");
    for (i = 0; i < rows1; i++) {
        for (j = 0; j < cols2; j++) {
            printf("%4d ", result[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
```
## Q21: Write a C program to find maximum and minimum using functions.

```c
#include <stdio.h>

int findMaximum(int numbers[], int count);
int findMinimum(int numbers[], int count);
void displayArray(int numbers[], int count);

int main() {
    int count, i;
    
    printf("=== MAXIMUM AND MINIMUM FINDER USING FUNCTIONS ===\n\n");
    
    printf("How many numbers do you want to enter: ");
    scanf("%d", &count);
    
    if (count <= 0) {
        printf("Error: Please enter a positive number!\n");
        return 1;
    }
    
    int numbers[count];
    
    printf("\nEnter %d numbers:\n", count);
    for (i = 0; i < count; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
    
    printf("\nNumbers entered: ");
    displayArray(numbers, count);
    
    int max = findMaximum(numbers, count);
    int min = findMinimum(numbers, count);
    
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);
    
    return 0;
}

int findMaximum(int numbers[], int count) {
    int max = numbers[0];
    
    for (int i = 1; i < count; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    
    return max;
}

int findMinimum(int numbers[], int count) {
    int min = numbers[0];
    
    for (int i = 1; i < count; i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    
    return min;
}

void displayArray(int numbers[], int count) {
    printf("[");
    for (int i = 0; i < count; i++) {
        printf("%d", numbers[i]);
        if (i < count - 1) printf(", ");
    }
    printf("]\n");
}
```

## Q22: Write a C program to calculate circle properties using functions.

```c
#include <stdio.h>
#include <math.h>

#define PI 3.14159265359

double calculateDiameter(double radius);
double calculateCircumference(double radius);
double calculateArea(double radius);
void displayCircleInfo(double radius);

int main() {
    double radius;
    
    printf("=== CIRCLE CALCULATIONS USING FUNCTIONS ===\n\n");
    
    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);
    
    if (radius <= 0) {
        printf("Error: Radius must be positive!\n");
        return 1;
    }
    
    printf("\nCircle calculations for radius = %.2f\n", radius);
    
    displayCircleInfo(radius);
    
    return 0;
}

double calculateDiameter(double radius) {
    return 2 * radius;
}

double calculateCircumference(double radius) {
    return 2 * PI * radius;
}

double calculateArea(double radius) {
    return PI * radius * radius;
}

void displayCircleInfo(double radius) {
    double diameter = calculateDiameter(radius);
    double circumference = calculateCircumference(radius);
    double area = calculateArea(radius);
    
    printf("\n=== CIRCLE PROPERTIES ===\n");
    printf("Radius: %.2f units\n", radius);
    printf("Diameter: %.2f units\n", diameter);
    printf("Circumference: %.2f units\n", circumference);
    printf("Area: %.2f square units\n", area);
    printf("========================\n");
}
```
## Q23: Write a C program to implement all string functions.

```c
#include <stdio.h>
#include <stdlib.h>

// Custom string function declarations
int my_strlen(const char *str);
char* my_strcpy(char *dest, const char *src);
char* my_strcat(char *dest, const char *src);
int my_strcmp(const char *str1, const char *str2);
char* my_strchr(const char *str, int ch);
char* my_strrev(char *str);

int main() {
    char str1[100], str2[100], str3[200];
    int choice;
    
    printf("=== STRING FUNCTIONS IMPLEMENTATION ===\n\n");
    
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[my_strlen(str1) - 1] = '\0'; // Remove newline
    
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[my_strlen(str2) - 1] = '\0'; // Remove newline
    
    printf("\nString Operations:\n");
    printf("String 1: \"%s\"\n", str1);
    printf("String 2: \"%s\"\n", str2);
    
    // String length
    printf("\nLength of string 1: %d\n", my_strlen(str1));
    printf("Length of string 2: %d\n", my_strlen(str2));
    
    // String copy
    my_strcpy(str3, str1);
    printf("Copied string 1 to str3: \"%s\"\n", str3);
    
    // String concatenation
    my_strcpy(str3, str1);
    my_strcat(str3, " ");
    my_strcat(str3, str2);
    printf("Concatenated strings: \"%s\"\n", str3);
    
    // String comparison
    int cmp_result = my_strcmp(str1, str2);
    printf("String comparison result: %d\n", cmp_result);
    if (cmp_result == 0) {
        printf("Strings are equal\n");
    } else if (cmp_result < 0) {
        printf("String 1 is less than String 2\n");
    } else {
        printf("String 1 is greater than String 2\n");
    }
    
    // Character search
    char ch;
    printf("\nEnter character to search in string 1: ");
    scanf(" %c", &ch);
    
    char *pos = my_strchr(str1, ch);
    if (pos != NULL) {
        printf("Character '%c' found at position: %ld\n", ch, pos - str1);
    } else {
        printf("Character '%c' not found\n", ch);
    }
    
    // String reverse
    my_strcpy(str3, str1);
    my_strrev(str3);
    printf("Reversed string 1: \"%s\"\n", str3);
    
    return 0;
}

// String function implementations
int my_strlen(const char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

char* my_strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

char* my_strcat(char *dest, const char *src) {
    int dest_len = my_strlen(dest);
    int i = 0;
    
    while (src[i] != '\0') {
        dest[dest_len + i] = src[i];
        i++;
    }
    dest[dest_len + i] = '\0';
    return dest;
}

int my_strcmp(const char *str1, const char *str2) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
        i++;
    }
    return str1[i] - str2[i];
}

char* my_strchr(const char *str, int ch) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ch) {
            return (char*)(str + i);
        }
        i++;
    }
    return NULL;
}

char* my_strrev(char *str) {
    int len = my_strlen(str);
    int i, j;
    char temp;
    
    for (i = 0, j = len - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    return str;
}
```
## Q24: Write a C program to implement pointer arithmetic.

```c
#include <stdio.h>
#include <stdlib.h>

void demonstrateBasicPointers();
void demonstratePointerArithmetic();
void demonstrateArrayPointers();

int main() {
    int choice;
    
    printf("=== POINTER ARITHMETIC IMPLEMENTATION ===\n\n");
    
    do {
        printf("1. Basic Pointer Concepts\n");
        printf("2. Pointer Arithmetic Operations\n");
        printf("3. Array and Pointer Relationship\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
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
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
        printf("\n");
    } while (choice != 4);
    
    return 0;
}

void demonstrateBasicPointers() {
    printf("\n=== BASIC POINTER CONCEPTS ===\n");
    
    int num = 42;
    int *ptr = &num;
    
    printf("Variable num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);
    printf("Pointer ptr = %p\n", (void*)ptr);
    printf("Value at ptr (*ptr) = %d\n", *ptr);
    printf("Address of ptr = %p\n", (void*)&ptr);
    
    // Modify value through pointer
    *ptr = 100;
    printf("After *ptr = 100: num = %d\n", num);
}

void demonstratePointerArithmetic() {
    printf("\n=== POINTER ARITHMETIC OPERATIONS ===\n");
    
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr = arr;
    
    printf("Array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("\nPointer arithmetic:\n");
    printf("ptr points to: %d at address %p\n", *ptr, (void*)ptr);
    
    ptr++;
    printf("After ptr++: %d at address %p\n", *ptr, (void*)ptr);
    
    ptr += 2;
    printf("After ptr += 2: %d at address %p\n", *ptr, (void*)ptr);
    
    ptr--;
    printf("After ptr--: %d at address %p\n", *ptr, (void*)ptr);
    
    // Pointer subtraction
    int *ptr1 = &arr[4];
    int *ptr2 = &arr[1];
    printf("\nPointer difference: ptr1 - ptr2 = %ld\n", ptr1 - ptr2);
}

void demonstrateArrayPointers() {
    printf("\n=== ARRAY AND POINTER RELATIONSHIP ===\n");
    
    int arr[] = {100, 200, 300, 400, 500};
    int *ptr = arr;
    
    printf("Array elements using different methods:\n");
    printf("Index\tarr[i]\t*(arr+i)\tptr[i]\t*(ptr+i)\n");
    printf("-----\t------\t--------\t------\t--------\n");
    
    for (int i = 0; i < 5; i++) {
        printf("%d\t%d\t%d\t\t%d\t%d\n", 
               i, arr[i], *(arr + i), ptr[i], *(ptr + i));
    }
    
    printf("\nArray name as pointer:\n");
    printf("arr = %p\n", (void*)arr);
    printf("&arr[0] = %p\n", (void*)&arr[0]);
    printf("ptr = %p\n", (void*)ptr);
    printf("Are they equal? %s\n", (arr == ptr) ? "Yes" : "No");
}
```

## Q25: Create an Employee structure and find highest salary employee.

```c
#include <stdio.h>
#include <string.h>

struct Employee {
    int emp_id;
    char name[50];
    float salary;
};

void inputEmployeeData(struct Employee *emp, int index);
void displayEmployee(struct Employee emp);
struct Employee findHighestSalaryEmployee(struct Employee employees[], int count);

int main() {
    const int NUM_EMPLOYEES = 3;
    struct Employee employees[NUM_EMPLOYEES];
    
    printf("=== EMPLOYEE MANAGEMENT SYSTEM ===\n\n");
    
    // Input employee data
    printf("Enter details for %d employees:\n\n", NUM_EMPLOYEES);
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("Employee %d:\n", i + 1);
        inputEmployeeData(&employees[i], i + 1);
        printf("\n");
    }
    
    // Display all employees
    printf("=== ALL EMPLOYEES ===\n");
    printf("ID\tName\t\t\tSalary\n");
    printf("--\t----\t\t\t------\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("%d\t%-20s\t$%.2f\n", 
               employees[i].emp_id, 
               employees[i].name, 
               employees[i].salary);
    }
    
    // Find and display highest salary employee
    struct Employee highest = findHighestSalaryEmployee(employees, NUM_EMPLOYEES);
    
    printf("\n=== HIGHEST SALARY EMPLOYEE ===\n");
    displayEmployee(highest);
    
    return 0;
}

void inputEmployeeData(struct Employee *emp, int index) {
    printf("Enter Employee ID: ");
    scanf("%d", &emp->emp_id);
    
    printf("Enter Employee Name: ");
    getchar(); // Clear newline
    fgets(emp->name, sizeof(emp->name), stdin);
    emp->name[strcspn(emp->name, "\n")] = 0; // Remove newline
    
    printf("Enter Employee Salary: $");
    scanf("%f", &emp->salary);
    
    printf("Employee %d data recorded successfully!\n", index);
}

void displayEmployee(struct Employee emp) {
    printf("Employee ID: %d\n", emp.emp_id);
    printf("Name: %s\n", emp.name);
    printf("Salary: $%.2f\n", emp.salary);
}

struct Employee findHighestSalaryEmployee(struct Employee employees[], int count) {
    struct Employee highest = employees[0];
    
    printf("\nFinding highest salary employee:\n");
    for (int i = 0; i < count; i++) {
        printf("Employee %d: %s - $%.2f\n", 
               i + 1, employees[i].name, employees[i].salary);
        
        if (employees[i].salary > highest.salary) {
            highest = employees[i];
        }
    }
    
    return highest;
}
```

## Q26: Write a C program to copy contents from one file to another.

```c
#include <stdio.h>
#include <stdlib.h>

void copyFile(const char *source, const char *destination);
int fileExists(const char *filename);

int main() {
    char source_file[100], dest_file[100];
    
    printf("=== FILE COPY PROGRAM ===\n\n");
    
    printf("Enter source filename: ");
    scanf("%s", source_file);
    
    printf("Enter destination filename: ");
    scanf("%s", dest_file);
    
    // Check if source file exists
    if (!fileExists(source_file)) {
        printf("Error: Source file '%s' does not exist!\n", source_file);
        return 1;
    }
    
    // Copy file
    copyFile(source_file, dest_file);
    
    return 0;
}

void copyFile(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    int ch;
    long char_count = 0;
    
    printf("\nCopying file...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Open source file for reading
    src_file = fopen(source, "r");
    if (src_file == NULL) {
        printf("Error: Cannot open source file!\n");
        return;
    }
    
    // Open destination file for writing
    dest_file = fopen(destination, "w");
    if (dest_file == NULL) {
        printf("Error: Cannot create destination file!\n");
        fclose(src_file);
        return;
    }
    
    // Copy character by character
    while ((ch = fgetc(src_file)) != EOF) {
        fputc(ch, dest_file);
        char_count++;
    }
    
    // Close files
    fclose(src_file);
    fclose(dest_file);
    
    printf("File copy completed successfully!\n");
    printf("Total characters copied: %ld\n", char_count);
}

int fileExists(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file) {
        fclose(file);
        return 1;
    }
    return 0;
}
```

---

**End of C Programming Solutions Document**

*This document contains 25 complete C programming solutions covering fundamental to advanced concepts including basic I/O, arithmetic operations, control structures, loops, arrays, matrices, functions, strings, pointers, structures, and file handling.*