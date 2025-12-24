/*
Q7: Write a C program to input marks of five subjects Physics, Chemistry, Biology, Mathematics and Computer,
    calculate percentage and grade according to given conditions:
    If percentage >= 90% : Grade A
    If percentage >= 80% : Grade B
    If percentage >= 70% : Grade C
    If percentage >= 60% : Grade D
    If percentage >= 40% : Grade E
    If percentage < 40% : Grade F

ANSWER:
*/

#include <stdio.h>

int main() {
    // Variable declarations
    float physics, chemistry, biology, mathematics, computer;
    float total_marks, percentage;
    char grade;
    int max_marks_per_subject = 100;
    int total_subjects = 5;
    int max_total_marks = max_marks_per_subject * total_subjects;
    
    printf("=== STUDENT GRADE CALCULATOR ===\n\n");
    
    // Input marks for all five subjects
    printf("Enter marks for five subjects (out of 100 each):\n");
    printf("----------------------------------------------\n");
    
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
    
    // Input validation
    printf("\n--- INPUT VALIDATION ---\n");
    int valid_input = 1;
    
    if (physics < 0 || physics > 100) {
        printf("Error: Physics marks should be between 0-100\n");
        valid_input = 0;
    }
    if (chemistry < 0 || chemistry > 100) {
        printf("Error: Chemistry marks should be between 0-100\n");
        valid_input = 0;
    }
    if (biology < 0 || biology > 100) {
        printf("Error: Biology marks should be between 0-100\n");
        valid_input = 0;
    }
    if (mathematics < 0 || mathematics > 100) {
        printf("Error: Mathematics marks should be between 0-100\n");
        valid_input = 0;
    }
    if (computer < 0 || computer > 100) {
        printf("Error: Computer marks should be between 0-100\n");
        valid_input = 0;
    }
    
    if (!valid_input) {
        printf("Please run the program again with valid marks (0-100).\n");
        return 1;
    }
    
    printf("Input validation: PASSED ✓\n");
    
    // Calculate total marks and percentage
    total_marks = physics + chemistry + biology + mathematics + computer;
    percentage = (total_marks / max_total_marks) * 100;
    
    // Display subject-wise marks
    printf("\n--- SUBJECT-WISE MARKS ---\n");
    printf("Physics:     %.2f/100\n", physics);
    printf("Chemistry:   %.2f/100\n", chemistry);
    printf("Biology:     %.2f/100\n", biology);
    printf("Mathematics: %.2f/100\n", mathematics);
    printf("Computer:    %.2f/100\n", computer);
    printf("------------------------\n");
    printf("Total Marks: %.2f/%d\n", total_marks, max_total_marks);
    printf("Percentage:  %.2f%%\n", percentage);
    
    // Calculate grade using ladder if-else
    printf("\n--- GRADE CALCULATION USING LADDER IF-ELSE ---\n");
    
    if (percentage >= 90) {
        grade = 'A';
        printf("Grade: A (Excellent - 90%% and above)\n");
    }
    else if (percentage >= 80) {
        grade = 'B';
        printf("Grade: B (Very Good - 80%% to 89%%)\n");
    }
    else if (percentage >= 70) {
        grade = 'C';
        printf("Grade: C (Good - 70%% to 79%%)\n");
    }
    else if (percentage >= 60) {
        grade = 'D';
        printf("Grade: D (Satisfactory - 60%% to 69%%)\n");
    }
    else if (percentage >= 40) {
        grade = 'E';
        printf("Grade: E (Pass - 40%% to 59%%)\n");
    }
    else {
        grade = 'F';
        printf("Grade: F (Fail - Below 40%%)\n");
    }
    
    // Alternative method using nested if-else
    printf("\n--- GRADE CALCULATION USING NESTED IF-ELSE ---\n");
    char grade_nested;
    
    if (percentage >= 40) {
        if (percentage >= 70) {
            if (percentage >= 90) {
                grade_nested = 'A';
                printf("Nested if result: Grade A\n");
            }
            else if (percentage >= 80) {
                grade_nested = 'B';
                printf("Nested if result: Grade B\n");
            }
            else {
                grade_nested = 'C';
                printf("Nested if result: Grade C\n");
            }
        }
        else {
            if (percentage >= 60) {
                grade_nested = 'D';
                printf("Nested if result: Grade D\n");
            }
            else {
                grade_nested = 'E';
                printf("Nested if result: Grade E\n");
            }
        }
    }
    else {
        grade_nested = 'F';
        printf("Nested if result: Grade F\n");
    }
    
    // Detailed performance analysis
    printf("\n--- DETAILED PERFORMANCE ANALYSIS ---\n");
    
    // Subject-wise performance
    printf("Subject-wise Performance:\n");
    
    if (physics >= 90) printf("Physics: Excellent (%.2f)\n", physics);
    else if (physics >= 80) printf("Physics: Very Good (%.2f)\n", physics);
    else if (physics >= 70) printf("Physics: Good (%.2f)\n", physics);
    else if (physics >= 60) printf("Physics: Satisfactory (%.2f)\n", physics);
    else if (physics >= 40) printf("Physics: Pass (%.2f)\n", physics);
    else printf("Physics: Fail (%.2f)\n", physics);
    
    if (chemistry >= 90) printf("Chemistry: Excellent (%.2f)\n", chemistry);
    else if (chemistry >= 80) printf("Chemistry: Very Good (%.2f)\n", chemistry);
    else if (chemistry >= 70) printf("Chemistry: Good (%.2f)\n", chemistry);
    else if (chemistry >= 60) printf("Chemistry: Satisfactory (%.2f)\n", chemistry);
    else if (chemistry >= 40) printf("Chemistry: Pass (%.2f)\n", chemistry);
    else printf("Chemistry: Fail (%.2f)\n", chemistry);
    
    if (biology >= 90) printf("Biology: Excellent (%.2f)\n", biology);
    else if (biology >= 80) printf("Biology: Very Good (%.2f)\n", biology);
    else if (biology >= 70) printf("Biology: Good (%.2f)\n", biology);
    else if (biology >= 60) printf("Biology: Satisfactory (%.2f)\n", biology);
    else if (biology >= 40) printf("Biology: Pass (%.2f)\n", biology);
    else printf("Biology: Fail (%.2f)\n", biology);
    
    if (mathematics >= 90) printf("Mathematics: Excellent (%.2f)\n", mathematics);
    else if (mathematics >= 80) printf("Mathematics: Very Good (%.2f)\n", mathematics);
    else if (mathematics >= 70) printf("Mathematics: Good (%.2f)\n", mathematics);
    else if (mathematics >= 60) printf("Mathematics: Satisfactory (%.2f)\n", mathematics);
    else if (mathematics >= 40) printf("Mathematics: Pass (%.2f)\n", mathematics);
    else printf("Mathematics: Fail (%.2f)\n", mathematics);
    
    if (computer >= 90) printf("Computer: Excellent (%.2f)\n", computer);
    else if (computer >= 80) printf("Computer: Very Good (%.2f)\n", computer);
    else if (computer >= 70) printf("Computer: Good (%.2f)\n", computer);
    else if (computer >= 60) printf("Computer: Satisfactory (%.2f)\n", computer);
    else if (computer >= 40) printf("Computer: Pass (%.2f)\n", computer);
    else printf("Computer: Fail (%.2f)\n", computer);
    
    // Find highest and lowest scoring subjects
    float highest = physics;
    float lowest = physics;
    char highest_subject[20] = "Physics";
    char lowest_subject[20] = "Physics";
    
    if (chemistry > highest) {
        highest = chemistry;
        strcpy(highest_subject, "Chemistry");
    }
    if (biology > highest) {
        highest = biology;
        strcpy(highest_subject, "Biology");
    }
    if (mathematics > highest) {
        highest = mathematics;
        strcpy(highest_subject, "Mathematics");
    }
    if (computer > highest) {
        highest = computer;
        strcpy(highest_subject, "Computer");
    }
    
    if (chemistry < lowest) {
        lowest = chemistry;
        strcpy(lowest_subject, "Chemistry");
    }
    if (biology < lowest) {
        lowest = biology;
        strcpy(lowest_subject, "Biology");
    }
    if (mathematics < lowest) {
        lowest = mathematics;
        strcpy(lowest_subject, "Mathematics");
    }
    if (computer < lowest) {
        lowest = computer;
        strcpy(lowest_subject, "Computer");
    }
    
    printf("\nHighest Score: %.2f in %s\n", highest, highest_subject);
    printf("Lowest Score: %.2f in %s\n", lowest, lowest_subject);
    printf("Score Range: %.2f marks\n", highest - lowest);
    printf("Average Score: %.2f marks\n", total_marks / total_subjects);
    
    // Pass/Fail analysis
    int passed_subjects = 0;
    int failed_subjects = 0;
    
    if (physics >= 40) passed_subjects++; else failed_subjects++;
    if (chemistry >= 40) passed_subjects++; else failed_subjects++;
    if (biology >= 40) passed_subjects++; else failed_subjects++;
    if (mathematics >= 40) passed_subjects++; else failed_subjects++;
    if (computer >= 40) passed_subjects++; else failed_subjects++;
    
    printf("\nSubject-wise Pass/Fail:\n");
    printf("Passed Subjects: %d out of %d\n", passed_subjects, total_subjects);
    printf("Failed Subjects: %d out of %d\n", failed_subjects, total_subjects);
    
    if (failed_subjects == 0) {
        printf("Result: PASSED in all subjects ✓\n");
    }
    else {
        printf("Result: FAILED in %d subject(s) ✗\n", failed_subjects);
    }
    
    // Grade point calculation (optional)
    printf("\n--- GRADE POINT CALCULATION ---\n");
    float grade_point;
    
    if (grade == 'A') grade_point = 4.0;
    else if (grade == 'B') grade_point = 3.0;
    else if (grade == 'C') grade_point = 2.0;
    else if (grade == 'D') grade_point = 1.0;
    else if (grade == 'E') grade_point = 0.5;
    else grade_point = 0.0;
    
    printf("Grade Point Average (GPA): %.1f/4.0\n", grade_point);
    
    // Final report card
    printf("\n=== FINAL REPORT CARD ===\n");
    printf("Total Marks: %.2f/%d\n", total_marks, max_total_marks);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);
    printf("GPA: %.1f/4.0\n", grade_point);
    printf("Status: %s\n", (failed_subjects == 0) ? "PASSED" : "FAILED");
    
    // Grade scale reference
    printf("\n--- GRADE SCALE REFERENCE ---\n");
    printf("A: 90-100%% (Excellent)\n");
    printf("B: 80-89%%  (Very Good)\n");
    printf("C: 70-79%%  (Good)\n");
    printf("D: 60-69%%  (Satisfactory)\n");
    printf("E: 40-59%%  (Pass)\n");
    printf("F: 0-39%%   (Fail)\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. PROGRAM STRUCTURE:
   - Input marks for 5 subjects (Physics, Chemistry, Biology, Mathematics, Computer)
   - Validate input (0-100 range)
   - Calculate total marks and percentage
   - Determine grade using if-else conditions
   - Display comprehensive report

2. PERCENTAGE CALCULATION:
   Formula: Percentage = (Total Marks / Maximum Possible Marks) × 100
   Where: Maximum Possible Marks = 100 × 5 = 500

3. GRADE DETERMINATION LOGIC (LADDER IF-ELSE):
   if (percentage >= 90) → Grade A
   else if (percentage >= 80) → Grade B
   else if (percentage >= 70) → Grade C
   else if (percentage >= 60) → Grade D
   else if (percentage >= 40) → Grade E
   else → Grade F

4. INPUT VALIDATION:
   - Check if marks are between 0 and 100
   - Display error messages for invalid input
   - Prevent program execution with invalid data

5. LADDER IF-ELSE vs NESTED IF-ELSE:
   - Ladder if-else: Sequential checking, more readable
   - Nested if-else: Hierarchical checking, can be more efficient
   - Both produce same results for this problem

6. ADDITIONAL FEATURES:
   - Subject-wise performance analysis
   - Highest and lowest scoring subjects
   - Pass/fail count for individual subjects
   - Grade Point Average (GPA) calculation
   - Comprehensive report card

7. DATA TYPES USED:
   - float: For marks, percentage (allows decimal values)
   - char: For grade (single character)
   - int: For counters, validation flags

8. COMPARISON OPERATORS:
   >= : Greater than or equal to
   <  : Less than
   == : Equal to

9. LOGICAL FLOW:
   1. Input marks for all subjects
   2. Validate input range
   3. Calculate total and percentage
   4. Determine grade using conditions
   5. Generate detailed analysis
   6. Display final report

10. BEST PRACTICES IMPLEMENTED:
    - Input validation
    - Clear variable names
    - Comprehensive output
    - Error handling
    - Modular display sections

SAMPLE OUTPUT:
Enter marks for five subjects (out of 100 each):
Physics: 85
Chemistry: 92
Biology: 78
Mathematics: 88
Computer: 95

--- SUBJECT-WISE MARKS ---
Physics:     85.00/100
Chemistry:   92.00/100
Biology:     78.00/100
Mathematics: 88.00/100
Computer:    95.00/100
------------------------
Total Marks: 438.00/500
Percentage:  87.60%

--- GRADE CALCULATION ---
Grade: B (Very Good - 80% to 89%)

=== FINAL REPORT CARD ===
Total Marks: 438.00/500
Percentage: 87.60%
Grade: B
Status: PASSED
*/