/*
Q1: Write a C program to demonstrate input and output of all basic and derived types.
    How to use scanf() and printf() function perform input and output on primitive types in C programming.

ANSWER:
*/

#include <stdio.h>
#include <string.h>

// Structure (derived type)
struct Person {
    char name[50];
    int age;
    float salary;
};

// Union (derived type)
union Data {
    int i;
    float f;
    char c;
};

// Enum (derived type)
enum Grade { A = 90, B = 80, C = 70, D = 60, F = 0 };

int main() {
    printf("=== C INPUT/OUTPUT DEMONSTRATION ===\n\n");
    
    // BASIC DATA TYPES
    printf("1. BASIC DATA TYPES:\n");
    printf("-------------------\n");
    
    // Character
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);  // Space before %c to handle whitespace
    printf("Character: %c, ASCII: %d\n\n", ch, ch);
    
    // Integer types
    int num;
    short s;
    long l;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    printf("Integer: %d, Octal: %o, Hex: %x\n\n", num, num, num);
    
    printf("Enter a short integer: ");
    scanf("%hd", &s);
    printf("Short: %hd\n\n", s);
    
    printf("Enter a long integer: ");
    scanf("%ld", &l);
    printf("Long: %ld\n\n", l);
    
    // Floating point types
    float f;
    double d;
    
    printf("Enter a float: ");
    scanf("%f", &f);
    printf("Float: %f, Scientific: %e\n\n", f, f);
    
    printf("Enter a double: ");
    scanf("%lf", &d);  // %lf for input, %f for output
    printf("Double: %f, Precision: %.2f\n\n", d, d);
    
    // DERIVED DATA TYPES
    printf("2. DERIVED DATA TYPES:\n");
    printf("---------------------\n");
    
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
    scanf("%s", str);  // No & for arrays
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
    
    // Union
    union Data data;
    printf("Enter integer for union: ");
    scanf("%d", &data.i);
    printf("Union - Int: %d, Float: %f, Char: %c\n\n", data.i, data.f, data.c);
    
    // Pointers
    int value = 42;
    int *ptr = &value;
    printf("Pointer Demo:\n");
    printf("Value: %d, Address: %p, Pointer: %p, *Pointer: %d\n\n", 
           value, (void*)&value, (void*)ptr, *ptr);
    
    // FORMAT SPECIFIERS SUMMARY
    printf("3. FORMAT SPECIFIERS:\n");
    printf("--------------------\n");
    printf("%%c  - Character\n");
    printf("%%d  - Integer\n");
    printf("%%hd - Short\n");
    printf("%%ld - Long\n");
    printf("%%f  - Float/Double (output)\n");
    printf("%%lf - Double (input)\n");
    printf("%%s  - String\n");
    printf("%%p  - Pointer\n");
    printf("%%o  - Octal\n");
    printf("%%x  - Hexadecimal\n");
    printf("%%e  - Scientific notation\n");
    
    printf("\nKEY POINTS:\n");
    printf("- Use & with scanf() except for arrays/strings\n");
    printf("- Use space before %%c in scanf() to skip whitespace\n");
    printf("- Double: %%lf for input, %%f for output\n");
    printf("- Always check scanf() return value in real programs\n");
    
    return 0;
}

/*
EXPLANATION:

1. BASIC DATA TYPES:
   - char: Single character (%c)
   - int: Integer numbers (%d)
   - short: Short integers (%hd)
   - long: Long integers (%ld)
   - float: Decimal numbers (%f)
   - double: Double precision decimals (%lf for input, %f for output)

2. DERIVED DATA TYPES:
   - Arrays: Collection of same type elements
   - Strings: Array of characters (%s)
   - Structures: User-defined data type with multiple members
   - Unions: Share memory among different data types
   - Pointers: Store memory addresses (%p)

3. scanf() FUNCTION:
   - Reads formatted input from keyboard
   - Returns number of successfully read items
   - Use & (address operator) with variables except arrays
   - Format: scanf("format_specifier", &variable)

4. printf() FUNCTION:
   - Writes formatted output to screen
   - No & needed, variables passed by value
   - Format: printf("format_specifier", variable)

5. IMPORTANT NOTES:
   - Always use space before %c in scanf() to handle whitespace
   - For double: use %lf in scanf(), %f in printf()
   - Arrays and strings don't need & in scanf()
   - Clear input buffer when switching between input types
   - Use field width (%49s) to prevent buffer overflow
*/