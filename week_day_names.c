/*
Q6: Write a C program to input week number(1-7) and print the corresponding day of week name using if else.

ANSWER:
*/

#include <stdio.h>

int main() {
    int week_number;
    
    printf("=== WEEK DAY NAME FINDER ===\n\n");
    
    // Input week number
    printf("Enter week number (1-7): ");
    scanf("%d", &week_number);
    
    printf("\nWeek number entered: %d\n", week_number);
    
    // METHOD 1: LADDER IF-ELSE STRUCTURE
    printf("\n--- METHOD 1: LADDER IF-ELSE ---\n");
    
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
    
    // METHOD 2: NESTED IF-ELSE STRUCTURE
    printf("\n--- METHOD 2: NESTED IF-ELSE ---\n");
    
    if (week_number >= 1 && week_number <= 7) {
        if (week_number <= 4) {
            if (week_number <= 2) {
                if (week_number == 1) {
                    printf("Day of the week: Monday\n");
                }
                else {
                    printf("Day of the week: Tuesday\n");
                }
            }
            else {
                if (week_number == 3) {
                    printf("Day of the week: Wednesday\n");
                }
                else {
                    printf("Day of the week: Thursday\n");
                }
            }
        }
        else {
            if (week_number <= 6) {
                if (week_number == 5) {
                    printf("Day of the week: Friday\n");
                }
                else {
                    printf("Day of the week: Saturday\n");
                }
            }
            else {
                printf("Day of the week: Sunday\n");
            }
        }
    }
    else {
        printf("Invalid input! Please enter a number between 1 and 7.\n");
    }
    
    // METHOD 3: SIMPLE IF STATEMENTS (NOT RECOMMENDED BUT SHOWN FOR COMPARISON)
    printf("\n--- METHOD 3: MULTIPLE IF STATEMENTS ---\n");
    
    if (week_number == 1) printf("Day: Monday\n");
    if (week_number == 2) printf("Day: Tuesday\n");
    if (week_number == 3) printf("Day: Wednesday\n");
    if (week_number == 4) printf("Day: Thursday\n");
    if (week_number == 5) printf("Day: Friday\n");
    if (week_number == 6) printf("Day: Saturday\n");
    if (week_number == 7) printf("Day: Sunday\n");
    if (week_number < 1 || week_number > 7) {
        printf("Invalid input!\n");
    }
    
    // ADDITIONAL INFORMATION BASED ON DAY
    printf("\n--- ADDITIONAL DAY INFORMATION ---\n");
    
    if (week_number >= 1 && week_number <= 7) {
        // Day type classification
        if (week_number >= 1 && week_number <= 5) {
            printf("Day Type: Weekday (Working Day)\n");
        }
        else {
            printf("Day Type: Weekend\n");
        }
        
        // Day characteristics
        if (week_number == 1) {
            printf("Characteristics: Start of the work week, Monday Blues\n");
            printf("Common saying: 'Monday Motivation'\n");
        }
        else if (week_number == 2) {
            printf("Characteristics: Second day of work week\n");
            printf("Common saying: 'Tuesday Productivity'\n");
        }
        else if (week_number == 3) {
            printf("Characteristics: Middle of the work week, Hump Day\n");
            printf("Common saying: 'Wednesday Wisdom'\n");
        }
        else if (week_number == 4) {
            printf("Characteristics: Almost weekend feeling\n");
            printf("Common saying: 'Thursday Thoughts'\n");
        }
        else if (week_number == 5) {
            printf("Characteristics: Last working day, TGIF feeling\n");
            printf("Common saying: 'Friday Fun'\n");
        }
        else if (week_number == 6) {
            printf("Characteristics: First day of weekend, relaxation\n");
            printf("Common saying: 'Saturday Chill'\n");
        }
        else if (week_number == 7) {
            printf("Characteristics: Last day of weekend, preparation for Monday\n");
            printf("Common saying: 'Sunday Rest'\n");
        }
    }
    
    // WEEK STRUCTURE INFORMATION
    printf("\n--- WEEK STRUCTURE INFORMATION ---\n");
    printf("Standard Week Structure:\n");
    printf("1 → Monday    (Start of work week)\n");
    printf("2 → Tuesday   (Second work day)\n");
    printf("3 → Wednesday (Mid-week, Hump day)\n");
    printf("4 → Thursday  (Pre-weekend day)\n");
    printf("5 → Friday    (End of work week, TGIF)\n");
    printf("6 → Saturday  (Weekend day 1)\n");
    printf("7 → Sunday    (Weekend day 2)\n");
    
    // ALTERNATIVE WEEK NUMBERING SYSTEMS
    printf("\n--- ALTERNATIVE WEEK NUMBERING SYSTEMS ---\n");
    
    if (week_number >= 1 && week_number <= 7) {
        printf("ISO Week System (Monday = 1):\n");
        if (week_number == 1) printf("  1 → Monday\n");
        else if (week_number == 2) printf("  2 → Tuesday\n");
        else if (week_number == 3) printf("  3 → Wednesday\n");
        else if (week_number == 4) printf("  4 → Thursday\n");
        else if (week_number == 5) printf("  5 → Friday\n");
        else if (week_number == 6) printf("  6 → Saturday\n");
        else if (week_number == 7) printf("  7 → Sunday\n");
        
        printf("\nUS Week System (Sunday = 1) equivalent:\n");
        if (week_number == 1) printf("  Your Monday = US system 2\n");
        else if (week_number == 2) printf("  Your Tuesday = US system 3\n");
        else if (week_number == 3) printf("  Your Wednesday = US system 4\n");
        else if (week_number == 4) printf("  Your Thursday = US system 5\n");
        else if (week_number == 5) printf("  Your Friday = US system 6\n");
        else if (week_number == 6) printf("  Your Saturday = US system 7\n");
        else if (week_number == 7) printf("  Your Sunday = US system 1\n");
    }
    
    // INPUT VALIDATION DEMONSTRATION
    printf("\n--- INPUT VALIDATION EXAMPLES ---\n");
    printf("Valid inputs: 1, 2, 3, 4, 5, 6, 7\n");
    printf("Invalid inputs: 0, 8, 9, -1, 100, etc.\n");
    
    if (week_number < 1) {
        printf("Error: Number too small (less than 1)\n");
    }
    else if (week_number > 7) {
        printf("Error: Number too large (greater than 7)\n");
    }
    else {
        printf("Input validation: PASSED ✓\n");
    }
    
    // COMPARISON WITH SWITCH STATEMENT (EXPLANATION ONLY)
    printf("\n--- COMPARISON: IF-ELSE vs SWITCH ---\n");
    printf("IF-ELSE Advantages:\n");
    printf("  • Can handle ranges and complex conditions\n");
    printf("  • More flexible for different data types\n");
    printf("  • Can combine multiple conditions\n");
    printf("\nSWITCH Advantages:\n");
    printf("  • Cleaner code for exact value matching\n");
    printf("  • Potentially faster execution\n");
    printf("  • More readable for simple cases\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. LADDER IF-ELSE STRUCTURE:
   - Most common and straightforward approach
   - Checks conditions sequentially from top to bottom
   - Once a condition is true, remaining conditions are skipped
   - Always include an 'else' for invalid input handling

   Syntax:
   if (condition1) {
       // Execute if condition1 is true
   }
   else if (condition2) {
       // Execute if condition2 is true
   }
   else {
       // Execute if no condition is true
   }

2. NESTED IF-ELSE STRUCTURE:
   - Uses hierarchical decision making
   - Divides the problem into smaller sub-problems
   - Can be more efficient for certain ranges
   - More complex to read and maintain

3. WEEK NUMBERING CONVENTION:
   - This program uses Monday = 1 to Sunday = 7
   - ISO 8601 standard: Monday is first day of week
   - US convention: Sunday is first day of week
   - Different systems may use different numbering

4. INPUT VALIDATION:
   - Always validate user input
   - Check for valid range (1-7)
   - Handle invalid inputs gracefully
   - Provide clear error messages

5. COMPARISON OPERATORS USED:
   == : Equal to (exact match)
   >= : Greater than or equal to
   <= : Less than or equal to
   >  : Greater than
   <  : Less than
   != : Not equal to

6. LOGICAL OPERATORS USED:
   && : Logical AND (both conditions must be true)
   || : Logical OR (at least one condition must be true)

7. BEST PRACTICES:
   - Use meaningful variable names
   - Include input validation
   - Provide clear output messages
   - Handle edge cases
   - Add comments for clarity

8. ALTERNATIVE APPROACHES:
   - Switch statement (more suitable for this problem)
   - Array indexing with day names
   - Function-based approach
   - Lookup table method

9. PROGRAM FLOW:
   1. Get user input
   2. Validate input range
   3. Match input with corresponding day
   4. Display result
   5. Handle invalid cases

10. COMMON ERRORS TO AVOID:
    - Forgetting to handle invalid input
    - Using assignment (=) instead of comparison (==)
    - Not including all possible cases
    - Poor error messages

SAMPLE OUTPUT:
Enter week number (1-7): 5

Week number entered: 5

--- METHOD 1: LADDER IF-ELSE ---
Day of the week: Friday

--- ADDITIONAL DAY INFORMATION ---
Day Type: Weekday (Working Day)
Characteristics: Last working day, TGIF feeling
Common saying: 'Friday Fun'

Input validation: PASSED ✓
*/