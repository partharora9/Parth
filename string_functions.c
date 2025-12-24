/*
Q23: Write a C program to implement all string functions.

ANSWER:
*/

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// CUSTOM STRING FUNCTION DECLARATIONS
int my_strlen(const char *str);
char* my_strcpy(char *dest, const char *src);
char* my_strncpy(char *dest, const char *src, int n);
char* my_strcat(char *dest, const char *src);
char* my_strncat(char *dest, const char *src, int n);
int my_strcmp(const char *str1, const char *str2);
int my_strncmp(const char *str1, const char *str2, int n);
char* my_strchr(const char *str, int ch);
char* my_strrchr(const char *str, int ch);
char* my_strstr(const char *haystack, const char *needle);
char* my_strlwr(char *str);
char* my_strupr(char *str);
char* my_strrev(char *str);
void my_strset(char *str, int ch);
void my_strnset(char *str, int ch, int n);

// UTILITY FUNCTIONS
void displayMenu();
void demonstrateStringLength();
void demonstrateStringCopy();
void demonstrateStringConcatenation();
void demonstrateStringComparison();
void demonstrateStringSearch();
void demonstrateStringManipulation();
void demonstrateAllFunctions();
void getStringInput(char *str, const char *prompt, int maxLen);
void displayStringInfo(const char *str, const char *label);

// MAIN FUNCTION
int main() {
    int choice;
    
    printf("=== COMPREHENSIVE STRING FUNCTIONS IMPLEMENTATION ===\n\n");
    
    do {
        displayMenu();
        printf("Enter your choice (1-8): ");
        scanf("%d", &choice);
        getchar(); // Clear newline from input buffer
        
        switch (choice) {
            case 1:
                demonstrateStringLength();
                break;
            case 2:
                demonstrateStringCopy();
                break;
            case 3:
                demonstrateStringConcatenation();
                break;
            case 4:
                demonstrateStringComparison();
                break;
            case 5:
                demonstrateStringSearch();
                break;
            case 6:
                demonstrateStringManipulation();
                break;
            case 7:
                demonstrateAllFunctions();
                break;
            case 8:
                printf("Thank you for using the String Functions Program!\n");
                break;
            default:
                printf("Invalid choice! Please select 1-8.\n");
                break;
        }
        
        if (choice != 8) {
            printf("\nPress Enter to continue...");
            getchar();
            printf("\n");
        }
        
    } while (choice != 8);
    
    return 0;
}

// FUNCTION DEFINITIONS

// Display menu options
void displayMenu() {
    printf("=== STRING FUNCTIONS MENU ===\n");
    printf("1. String Length Functions\n");
    printf("2. String Copy Functions\n");
    printf("3. String Concatenation Functions\n");
    printf("4. String Comparison Functions\n");
    printf("5. String Search Functions\n");
    printf("6. String Manipulation Functions\n");
    printf("7. Demonstrate All Functions\n");
    printf("8. Exit\n");
    printf("==============================\n");
}

// Get string input with validation
void getStringInput(char *str, const char *prompt, int maxLen) {
    printf("%s", prompt);
    fgets(str, maxLen, stdin);
    
    // Remove newline character if present
    int len = my_strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

// Display string information
void displayStringInfo(const char *str, const char *label) {
    printf("%s: \"%s\" (Length: %d)\n", label, str, my_strlen(str));
}

// CUSTOM STRING FUNCTION IMPLEMENTATIONS

// 1. STRING LENGTH FUNCTION
int my_strlen(const char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

// 2. STRING COPY FUNCTIONS
char* my_strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

char* my_strncpy(char *dest, const char *src, int n) {
    int i;
    for (i = 0; i < n && src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    for (; i < n; i++) {
        dest[i] = '\0';
    }
    return dest;
}

// 3. STRING CONCATENATION FUNCTIONS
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

char* my_strncat(char *dest, const char *src, int n) {
    int dest_len = my_strlen(dest);
    int i;
    
    for (i = 0; i < n && src[i] != '\0'; i++) {
        dest[dest_len + i] = src[i];
    }
    dest[dest_len + i] = '\0';
    return dest;
}

// 4. STRING COMPARISON FUNCTIONS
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

int my_strncmp(const char *str1, const char *str2, int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
        if (str1[i] == '\0') {
            break;
        }
    }
    return 0;
}

// 5. STRING SEARCH FUNCTIONS
char* my_strchr(const char *str, int ch) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ch) {
            return (char*)(str + i);
        }
        i++;
    }
    if (ch == '\0') {
        return (char*)(str + i);
    }
    return NULL;
}

char* my_strrchr(const char *str, int ch) {
    char *last_occurrence = NULL;
    int i = 0;
    
    while (str[i] != '\0') {
        if (str[i] == ch) {
            last_occurrence = (char*)(str + i);
        }
        i++;
    }
    if (ch == '\0') {
        return (char*)(str + i);
    }
    return last_occurrence;
}

char* my_strstr(const char *haystack, const char *needle) {
    if (*needle == '\0') {
        return (char*)haystack;
    }
    
    int i, j;
    for (i = 0; haystack[i] != '\0'; i++) {
        for (j = 0; needle[j] != '\0' && haystack[i + j] == needle[j]; j++);
        if (needle[j] == '\0') {
            return (char*)(haystack + i);
        }
    }
    return NULL;
}

// 6. STRING MANIPULATION FUNCTIONS
char* my_strlwr(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
        i++;
    }
    return str;
}

char* my_strupr(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        i++;
    }
    return str;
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

void my_strset(char *str, int ch) {
    int i = 0;
    while (str[i] != '\0') {
        str[i] = ch;
        i++;
    }
}

void my_strnset(char *str, int ch, int n) {
    int i;
    for (i = 0; i < n && str[i] != '\0'; i++) {
        str[i] = ch;
    }
}

// DEMONSTRATION FUNCTIONS

void demonstrateStringLength() {
    char str[100];
    
    printf("\n=== STRING LENGTH DEMONSTRATION ===\n");
    
    getStringInput(str, "Enter a string: ", sizeof(str));
    
    printf("\nString Length Analysis:\n");
    printf("String: \"%s\"\n", str);
    printf("Length using my_strlen(): %d\n", my_strlen(str));
    
    // Character by character analysis
    printf("\nCharacter-by-character breakdown:\n");
    printf("Index | Character | ASCII\n");
    printf("------|-----------|------\n");
    
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%5d | %9c | %5d\n", i, str[i], (int)str[i]);
    }
    printf("%5d | %9s | %5d (null terminator)\n", my_strlen(str), "\\0", 0);
    
    // Different string examples
    printf("\nLength of various strings:\n");
    printf("\"\" (empty string): %d\n", my_strlen(""));
    printf("\"a\" (single char): %d\n", my_strlen("a"));
    printf("\"Hello\" (word): %d\n", my_strlen("Hello"));
    printf("\"Hello World!\" (with space): %d\n", my_strlen("Hello World!"));
    printf("\"123456789\" (numbers): %d\n", my_strlen("123456789"));
}

void demonstrateStringCopy() {
    char source[100], dest1[100], dest2[100];
    int n;
    
    printf("\n=== STRING COPY DEMONSTRATION ===\n");
    
    getStringInput(source, "Enter source string: ", sizeof(source));
    
    // Demonstrate strcpy
    printf("\n1. Complete String Copy (my_strcpy):\n");
    my_strcpy(dest1, source);
    displayStringInfo(source, "Source");
    displayStringInfo(dest1, "Destination after strcpy");
    
    // Demonstrate strncpy
    printf("\n2. Partial String Copy (my_strncpy):\n");
    printf("Enter number of characters to copy: ");
    scanf("%d", &n);
    getchar(); // Clear newline
    
    my_strncpy(dest2, source, n);
    dest2[n] = '\0'; // Ensure null termination
    
    displayStringInfo(source, "Source");
    printf("Copying %d characters:\n", n);
    displayStringInfo(dest2, "Destination after strncpy");
    
    // Step-by-step copy demonstration
    printf("\n3. Step-by-step Copy Process:\n");
    char step_dest[100] = {0};
    printf("Original: \"%s\"\n", source);
    printf("Copying process:\n");
    
    for (int i = 0; source[i] != '\0' && i < 10; i++) {
        step_dest[i] = source[i];
        step_dest[i + 1] = '\0';
        printf("Step %d: \"%s\"\n", i + 1, step_dest);
    }
}

void demonstrateStringConcatenation() {
    char str1[200], str2[100], str3[200], str4[200];
    int n;
    
    printf("\n=== STRING CONCATENATION DEMONSTRATION ===\n");
    
    getStringInput(str1, "Enter first string: ", sizeof(str1));
    getStringInput(str2, "Enter second string: ", sizeof(str2));
    
    // Make copies for different demonstrations
    my_strcpy(str3, str1);
    my_strcpy(str4, str1);
    
    // Demonstrate strcat
    printf("\n1. Complete String Concatenation (my_strcat):\n");
    displayStringInfo(str1, "String 1 (before)");
    displayStringInfo(str2, "String 2");
    
    my_strcat(str1, str2);
    displayStringInfo(str1, "Result after strcat");
    
    // Demonstrate strncat
    printf("\n2. Partial String Concatenation (my_strncat):\n");
    printf("Enter number of characters to concatenate: ");
    scanf("%d", &n);
    getchar(); // Clear newline
    
    displayStringInfo(str3, "String 1 (before)");
    printf("Concatenating %d characters from \"%s\":\n", n, str2);
    
    my_strncat(str3, str2, n);
    displayStringInfo(str3, "Result after strncat");
    
    // Step-by-step concatenation
    printf("\n3. Step-by-step Concatenation:\n");
    printf("Original: \"%s\"\n", str4);
    printf("Adding: \"%s\"\n", str2);
    
    int original_len = my_strlen(str4);
    for (int i = 0; str2[i] != '\0' && i < 5; i++) {
        str4[original_len + i] = str2[i];
        str4[original_len + i + 1] = '\0';
        printf("Step %d: \"%s\"\n", i + 1, str4);
    }
}

void demonstrateStringComparison() {
    char str1[100], str2[100];
    int n, result;
    
    printf("\n=== STRING COMPARISON DEMONSTRATION ===\n");
    
    getStringInput(str1, "Enter first string: ", sizeof(str1));
    getStringInput(str2, "Enter second string: ", sizeof(str2));
    
    // Demonstrate strcmp
    printf("\n1. Complete String Comparison (my_strcmp):\n");
    displayStringInfo(str1, "String 1");
    displayStringInfo(str2, "String 2");
    
    result = my_strcmp(str1, str2);
    printf("Comparison result: %d\n", result);
    
    if (result == 0) {
        printf("Strings are EQUAL\n");
    } else if (result < 0) {
        printf("String 1 is LESS than String 2 (lexicographically)\n");
    } else {
        printf("String 1 is GREATER than String 2 (lexicographically)\n");
    }
    
    // Demonstrate strncmp
    printf("\n2. Partial String Comparison (my_strncmp):\n");
    printf("Enter number of characters to compare: ");
    scanf("%d", &n);
    getchar(); // Clear newline
    
    result = my_strncmp(str1, str2, n);
    printf("Comparing first %d characters: %d\n", n, result);
    
    if (result == 0) {
        printf("First %d characters are EQUAL\n", n);
    } else if (result < 0) {
        printf("First %d characters: String 1 < String 2\n", n);
    } else {
        printf("First %d characters: String 1 > String 2\n", n);
    }
    
    // Character-by-character comparison
    printf("\n3. Character-by-character Comparison:\n");
    printf("Pos | Char1 | ASCII1 | Char2 | ASCII2 | Diff\n");
    printf("----|-------|--------|-------|--------|----- \n");
    
    int min_len = (my_strlen(str1) < my_strlen(str2)) ? my_strlen(str1) : my_strlen(str2);
    for (int i = 0; i <= min_len; i++) {
        printf("%3d | %5c | %6d | %5c | %6d | %4d\n", 
               i, str1[i] ? str1[i] : '\\0', (int)str1[i],
               str2[i] ? str2[i] : '\\0', (int)str2[i],
               (int)str1[i] - (int)str2[i]);
        
        if (str1[i] == '\0' || str2[i] == '\0') break;
    }
    
    // Comparison examples
    printf("\n4. Comparison Examples:\n");
    printf("\"abc\" vs \"abc\": %d (equal)\n", my_strcmp("abc", "abc"));
    printf("\"abc\" vs \"abd\": %d (less)\n", my_strcmp("abc", "abd"));
    printf("\"abd\" vs \"abc\": %d (greater)\n", my_strcmp("abd", "abc"));
    printf("\"abc\" vs \"abcd\": %d (shorter)\n", my_strcmp("abc", "abcd"));
    printf("\"ABC\" vs \"abc\": %d (uppercase vs lowercase)\n", my_strcmp("ABC", "abc"));
}

void demonstrateStringSearch() {
    char str[100], ch, *result;
    char search_str[50];
    
    printf("\n=== STRING SEARCH DEMONSTRATION ===\n");
    
    getStringInput(str, "Enter a string: ", sizeof(str));
    
    // Demonstrate strchr
    printf("\n1. Character Search (my_strchr):\n");
    printf("Enter character to search: ");
    scanf("%c", &ch);
    getchar(); // Clear newline
    
    result = my_strchr(str, ch);
    if (result != NULL) {
        printf("Character '%c' found at position: %ld\n", ch, result - str);
        printf("Remaining string from that position: \"%s\"\n", result);
    } else {
        printf("Character '%c' not found in the string\n", ch);
    }
    
    // Demonstrate strrchr
    printf("\n2. Last Character Search (my_strrchr):\n");
    result = my_strrchr(str, ch);
    if (result != NULL) {
        printf("Last occurrence of '%c' at position: %ld\n", ch, result - str);
        printf("Remaining string from that position: \"%s\"\n", result);
    } else {
        printf("Character '%c' not found in the string\n", ch);
    }
    
    // Demonstrate strstr
    printf("\n3. Substring Search (my_strstr):\n");
    getStringInput(search_str, "Enter substring to search: ", sizeof(search_str));
    
    result = my_strstr(str, search_str);
    if (result != NULL) {
        printf("Substring \"%s\" found at position: %ld\n", search_str, result - str);
        printf("Remaining string from that position: \"%s\"\n", result);
    } else {
        printf("Substring \"%s\" not found in the string\n", search_str);
    }
    
    // All occurrences of a character
    printf("\n4. All Occurrences of '%c':\n", ch);
    printf("Positions: ");
    int found_any = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            printf("%d ", i);
            found_any = 1;
        }
    }
    if (!found_any) {
        printf("None");
    }
    printf("\n");
    
    // Search statistics
    printf("\n5. Search Statistics:\n");
    int char_count[256] = {0};
    for (int i = 0; str[i] != '\0'; i++) {
        char_count[(unsigned char)str[i]]++;
    }
    
    printf("Character frequencies:\n");
    for (int i = 0; i < 256; i++) {
        if (char_count[i] > 0 && i >= 32 && i <= 126) {
            printf("'%c': %d times\n", i, char_count[i]);
        }
    }
}

void demonstrateStringManipulation() {
    char str1[100], str2[100], str3[100], str4[100];
    int n;
    
    printf("\n=== STRING MANIPULATION DEMONSTRATION ===\n");
    
    getStringInput(str1, "Enter a string: ", sizeof(str1));
    
    // Make copies for different manipulations
    my_strcpy(str2, str1);
    my_strcpy(str3, str1);
    my_strcpy(str4, str1);
    
    // Demonstrate strlwr
    printf("\n1. Convert to Lowercase (my_strlwr):\n");
    displayStringInfo(str1, "Original");
    my_strlwr(str2);
    displayStringInfo(str2, "Lowercase");
    
    // Demonstrate strupr
    printf("\n2. Convert to Uppercase (my_strupr):\n");
    displayStringInfo(str1, "Original");
    my_strupr(str3);
    displayStringInfo(str3, "Uppercase");
    
    // Demonstrate strrev
    printf("\n3. Reverse String (my_strrev):\n");
    displayStringInfo(str1, "Original");
    my_strrev(str4);
    displayStringInfo(str4, "Reversed");
    
    // Demonstrate strset
    printf("\n4. Set All Characters (my_strset):\n");
    char str5[100];
    my_strcpy(str5, str1);
    displayStringInfo(str5, "Before strset");
    my_strset(str5, '*');
    displayStringInfo(str5, "After strset('*')");
    
    // Demonstrate strnset
    printf("\n5. Set N Characters (my_strnset):\n");
    printf("Enter number of characters to set: ");
    scanf("%d", &n);
    getchar(); // Clear newline
    
    char str6[100];
    my_strcpy(str6, str1);
    displayStringInfo(str6, "Before strnset");
    my_strnset(str6, '#', n);
    displayStringInfo(str6, "After strnset('#', n)");
    
    // Case conversion examples
    printf("\n6. Case Conversion Examples:\n");
    char examples[][20] = {"Hello", "WORLD", "MiXeD", "123abc", "ABC123"};
    int num_examples = 5;
    
    printf("Original | Lowercase | Uppercase\n");
    printf("---------|-----------|----------\n");
    
    for (int i = 0; i < num_examples; i++) {
        char lower[20], upper[20];
        my_strcpy(lower, examples[i]);
        my_strcpy(upper, examples[i]);
        my_strlwr(lower);
        my_strupr(upper);
        printf("%-8s | %-9s | %-9s\n", examples[i], lower, upper);
    }
}

void demonstrateAllFunctions() {
    printf("\n=== COMPREHENSIVE STRING FUNCTIONS DEMONSTRATION ===\n");
    
    // Test strings
    char str1[100] = "Hello World";
    char str2[100] = "Programming";
    char str3[100] = "Hello";
    char dest[200];
    
    printf("Test Strings:\n");
    printf("str1: \"%s\"\n", str1);
    printf("str2: \"%s\"\n", str2);
    printf("str3: \"%s\"\n", str3);
    printf("\n");
    
    // 1. Length functions
    printf("1. STRING LENGTH:\n");
    printf("   my_strlen(str1) = %d\n", my_strlen(str1));
    printf("   my_strlen(str2) = %d\n", my_strlen(str2));
    printf("   my_strlen(\"\") = %d\n", my_strlen(""));
    
    // 2. Copy functions
    printf("\n2. STRING COPY:\n");
    my_strcpy(dest, str1);
    printf("   my_strcpy(dest, str1): \"%s\"\n", dest);
    
    my_strncpy(dest, str2, 4);
    dest[4] = '\0';
    printf("   my_strncpy(dest, str2, 4): \"%s\"\n", dest);
    
    // 3. Concatenation functions
    printf("\n3. STRING CONCATENATION:\n");
    my_strcpy(dest, str3);
    my_strcat(dest, " ");
    my_strcat(dest, str2);
    printf("   str3 + \" \" + str2: \"%s\"\n", dest);
    
    my_strcpy(dest, str1);
    my_strncat(dest, str2, 4);
    printf("   str1 + first 4 chars of str2: \"%s\"\n", dest);
    
    // 4. Comparison functions
    printf("\n4. STRING COMPARISON:\n");
    printf("   my_strcmp(str1, str2) = %d\n", my_strcmp(str1, str2));
    printf("   my_strcmp(str1, str3) = %d\n", my_strcmp(str1, str3));
    printf("   my_strncmp(str1, str3, 5) = %d\n", my_strncmp(str1, str3, 5));
    
    // 5. Search functions
    printf("\n5. STRING SEARCH:\n");
    char *pos = my_strchr(str1, 'o');
    printf("   my_strchr(str1, 'o') found at position: %ld\n", pos ? pos - str1 : -1);
    
    pos = my_strrchr(str1, 'o');
    printf("   my_strrchr(str1, 'o') found at position: %ld\n", pos ? pos - str1 : -1);
    
    pos = my_strstr(str1, "World");
    printf("   my_strstr(str1, \"World\") found at position: %ld\n", pos ? pos - str1 : -1);
    
    // 6. Manipulation functions
    printf("\n6. STRING MANIPULATION:\n");
    my_strcpy(dest, str1);
    my_strlwr(dest);
    printf("   my_strlwr(str1): \"%s\"\n", dest);
    
    my_strcpy(dest, str1);
    my_strupr(dest);
    printf("   my_strupr(str1): \"%s\"\n", dest);
    
    my_strcpy(dest, str1);
    my_strrev(dest);
    printf("   my_strrev(str1): \"%s\"\n", dest);
    
    my_strcpy(dest, str1);
    my_strset(dest, '*');
    printf("   my_strset(str1, '*'): \"%s\"\n", dest);
    
    my_strcpy(dest, str1);
    my_strnset(dest, '#', 5);
    printf("   my_strnset(str1, '#', 5): \"%s\"\n", dest);
    
    // Performance comparison table
    printf("\n=== FUNCTION SUMMARY TABLE ===\n");
    printf("Function     | Purpose                    | Example\n");
    printf("-------------|----------------------------|------------------\n");
    printf("my_strlen    | Get string length          | len = my_strlen(s)\n");
    printf("my_strcpy    | Copy entire string         | my_strcpy(d, s)\n");
    printf("my_strncpy   | Copy n characters          | my_strncpy(d, s, n)\n");
    printf("my_strcat    | Concatenate strings        | my_strcat(d, s)\n");
    printf("my_strncat   | Concatenate n characters   | my_strncat(d, s, n)\n");
    printf("my_strcmp    | Compare strings            | cmp = my_strcmp(s1, s2)\n");
    printf("my_strncmp   | Compare n characters       | cmp = my_strncmp(s1, s2, n)\n");
    printf("my_strchr    | Find first character       | pos = my_strchr(s, c)\n");
    printf("my_strrchr   | Find last character        | pos = my_strrchr(s, c)\n");
    printf("my_strstr    | Find substring             | pos = my_strstr(s, sub)\n");
    printf("my_strlwr    | Convert to lowercase       | my_strlwr(s)\n");
    printf("my_strupr    | Convert to uppercase       | my_strupr(s)\n");
    printf("my_strrev    | Reverse string             | my_strrev(s)\n");
    printf("my_strset    | Set all chars to value     | my_strset(s, c)\n");
    printf("my_strnset   | Set n chars to value       | my_strnset(s, c, n)\n");
}

/*
DETAILED EXPLANATION:

1. STRING BASICS IN C:
   - Strings are arrays of characters terminated by null character '\0'
   - String literals are stored in read-only memory
   - String manipulation requires character array or dynamic memory

2. IMPLEMENTED STRING FUNCTIONS:

   A. LENGTH FUNCTIONS:
   - my_strlen(): Returns length of string (excluding null terminator)

   B. COPY FUNCTIONS:
   - my_strcpy(): Copies entire source string to destination
   - my_strncpy(): Copies at most n characters from source

   C. CONCATENATION FUNCTIONS:
   - my_strcat(): Appends source string to end of destination
   - my_strncat(): Appends at most n characters from source

   D. COMPARISON FUNCTIONS:
   - my_strcmp(): Compares two strings lexicographically
   - my_strncmp(): Compares first n characters of two strings

   E. SEARCH FUNCTIONS:
   - my_strchr(): Finds first occurrence of character
   - my_strrchr(): Finds last occurrence of character
   - my_strstr(): Finds first occurrence of substring

   F. MANIPULATION FUNCTIONS:
   - my_strlwr(): Converts string to lowercase
   - my_strupr(): Converts string to uppercase
   - my_strrev(): Reverses the string
   - my_strset(): Sets all characters to specified value
   - my_strnset(): Sets first n characters to specified value

3. ALGORITHM IMPLEMENTATIONS:

   STRING LENGTH:
   int my_strlen(const char *str) {
       int length = 0;
       while (str[length] != '\0') {
           length++;
       }
       return length;
   }

   STRING COPY:
   char* my_strcpy(char *dest, const char *src) {
       int i = 0;
       while (src[i] != '\0') {
           dest[i] = src[i];
           i++;
       }
       dest[i] = '\0';
       return dest;
   }

   STRING COMPARISON:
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

4. MEMORY MANAGEMENT:
   - Destination buffers must be large enough
   - Null termination is crucial for string functions
   - Buffer overflow prevention is important

5. ERROR HANDLING:
   - Check for NULL pointers
   - Validate buffer sizes
   - Handle edge cases (empty strings, etc.)

6. PERFORMANCE CONSIDERATIONS:
   - Time complexity varies by function (O(n) for most)
   - Space complexity is typically O(1) additional space
   - Some functions modify original string, others create copies

7. PRACTICAL APPLICATIONS:
   - Text processing and manipulation
   - User input validation
   - File parsing and data extraction
   - String formatting and display

SAMPLE OUTPUT:
=== STRING FUNCTIONS MENU ===
1. String Length Functions
2. String Copy Functions
3. String Concatenation Functions
4. String Comparison Functions
5. String Search Functions
6. String Manipulation Functions
7. Demonstrate All Functions
8. Exit

Enter your choice (1-8): 7

=== COMPREHENSIVE STRING FUNCTIONS DEMONSTRATION ===
Test Strings:
str1: "Hello World"
str2: "Programming"
str3: "Hello"

1. STRING LENGTH:
   my_strlen(str1) = 11
   my_strlen(str2) = 11
   my_strlen("") = 0

2. STRING COPY:
   my_strcpy(dest, str1): "Hello World"
   my_strncpy(dest, str2, 4): "Prog"

3. STRING CONCATENATION:
   str3 + " " + str2: "Hello Programming"
   str1 + first 4 chars of str2: "Hello WorldProg"

4. STRING COMPARISON:
   my_strcmp(str1, str2) = -8
   my_strcmp(str1, str3) = 32
   my_strncmp(str1, str3, 5) = 0

5. STRING SEARCH:
   my_strchr(str1, 'o') found at position: 4
   my_strrchr(str1, 'o') found at position: 7
   my_strstr(str1, "World") found at position: 6

6. STRING MANIPULATION:
   my_strlwr(str1): "hello world"
   my_strupr(str1): "HELLO WORLD"
   my_strrev(str1): "dlroW olleH"
   my_strset(str1, '*'): "***********"
   my_strnset(str1, '#', 5): "#####World"
*/