/*
Q24: Create a structure named "Employee" to store employee details such as employee ID, name, and salary.
     Write a program to input data for three employees, find the highest salary employee, and display their information.

ANSWER:
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// EMPLOYEE STRUCTURE DEFINITION
struct Employee {
    int emp_id;
    char name[50];
    float salary;
};

// FUNCTION DECLARATIONS
void inputEmployeeData(struct Employee *emp, int index);
void displayEmployee(struct Employee emp, const char *label);
void displayAllEmployees(struct Employee employees[], int count);
struct Employee findHighestSalaryEmployee(struct Employee employees[], int count);
struct Employee findLowestSalaryEmployee(struct Employee employees[], int count);
void displayEmployeeStatistics(struct Employee employees[], int count);
void sortEmployeesBySalary(struct Employee employees[], int count);
void displayMenu();
void demonstrateStructureOperations();
int getValidEmployeeID();
float getValidSalary();
void getValidName(char *name);

// MAIN FUNCTION
int main() {
    int choice;
    const int NUM_EMPLOYEES = 3;
    struct Employee employees[NUM_EMPLOYEES];
    
    printf("=== EMPLOYEE MANAGEMENT SYSTEM USING STRUCTURES ===\n\n");
    
    do {
        displayMenu();
        printf("Enter your choice (1-7): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: {
                // Input employee data
                printf("\n--- INPUT EMPLOYEE DATA ---\n");
                printf("Enter details for %d employees:\n\n", NUM_EMPLOYEES);
                
                for (int i = 0; i < NUM_EMPLOYEES; i++) {
                    printf("Employee %d:\n", i + 1);
                    inputEmployeeData(&employees[i], i + 1);
                    printf("\n");
                }
                
                printf("All employee data entered successfully!\n");
                break;
            }
            
            case 2: {
                // Display all employees
                printf("\n--- ALL EMPLOYEE INFORMATION ---\n");
                displayAllEmployees(employees, NUM_EMPLOYEES);
                break;
            }
            
            case 3: {
                // Find and display highest salary employee
                printf("\n--- HIGHEST SALARY EMPLOYEE ---\n");
                struct Employee highest = findHighestSalaryEmployee(employees, NUM_EMPLOYEES);
                
                if (highest.emp_id != 0) {  // Check if valid employee found
                    displayEmployee(highest, "HIGHEST SALARY EMPLOYEE");
                } else {
                    printf("No employee data available. Please input employee data first.\n");
                }
                break;
            }
            
            case 4: {
                // Find and display lowest salary employee
                printf("\n--- LOWEST SALARY EMPLOYEE ---\n");
                struct Employee lowest = findLowestSalaryEmployee(employees, NUM_EMPLOYEES);
                
                if (lowest.emp_id != 0) {  // Check if valid employee found
                    displayEmployee(lowest, "LOWEST SALARY EMPLOYEE");
                } else {
                    printf("No employee data available. Please input employee data first.\n");
                }
                break;
            }
            
            case 5: {
                // Display employee statistics
                printf("\n--- EMPLOYEE STATISTICS ---\n");
                displayEmployeeStatistics(employees, NUM_EMPLOYEES);
                break;
            }
            
            case 6: {
                // Sort employees by salary
                printf("\n--- EMPLOYEES SORTED BY SALARY ---\n");
                sortEmployeesBySalary(employees, NUM_EMPLOYEES);
                printf("Employees sorted by salary (ascending order):\n\n");
                displayAllEmployees(employees, NUM_EMPLOYEES);
                break;
            }
            
            case 7: {
                printf("Thank you for using the Employee Management System!\n");
                break;
            }
            
            default: {
                printf("Invalid choice! Please select 1-7.\n");
                break;
            }
        }
        
        if (choice != 7) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
            printf("\n");
        }
        
    } while (choice != 7);
    
    return 0;
}

// FUNCTION DEFINITIONS

void displayMenu() {
    printf("=== EMPLOYEE MANAGEMENT MENU ===\n");
    printf("1. Input Employee Data\n");
    printf("2. Display All Employees\n");
    printf("3. Find Highest Salary Employee\n");
    printf("4. Find Lowest Salary Employee\n");
    printf("5. Display Employee Statistics\n");
    printf("6. Sort Employees by Salary\n");
    printf("7. Exit\n");
    printf("================================\n");
}

void inputEmployeeData(struct Employee *emp, int index) {
    printf("Enter Employee ID: ");
    emp->emp_id = getValidEmployeeID();
    
    printf("Enter Employee Name: ");
    getValidName(emp->name);
    
    printf("Enter Employee Salary: $");
    emp->salary = getValidSalary();
    
    printf("Employee %d data recorded successfully!\n", index);
}

void displayEmployee(struct Employee emp, const char *label) {
    printf("\n=== %s ===\n", label);
    printf("Employee ID: %d\n", emp.emp_id);
    printf("Name: %s\n", emp.name);
    printf("Salary: $%.2f\n", emp.salary);
    printf("========================\n");
}

void displayAllEmployees(struct Employee employees[], int count) {
    printf("\n=== ALL EMPLOYEES INFORMATION ===\n");
    printf("ID\tName\t\t\tSalary\n");
    printf("--\t----\t\t\t------\n");
    
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {  // Check if employee data exists
            printf("%d\t%-20s\t$%.2f\n", 
                   employees[i].emp_id, 
                   employees[i].name, 
                   employees[i].salary);
        }
    }
    printf("=================================\n");
}

struct Employee findHighestSalaryEmployee(struct Employee employees[], int count) {
    struct Employee highest = {0, "", 0.0};  // Initialize with default values
    int found = 0;
    
    printf("Finding employee with highest salary...\n\n");
    printf("Comparison process:\n");
    printf("Employee\tSalary\t\tStatus\n");
    printf("--------\t------\t\t------\n");
    
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {  // Check if employee data exists
            printf("%-8s\t$%.2f\t", employees[i].name, employees[i].salary);
            
            if (!found || employees[i].salary > highest.salary) {
                highest = employees[i];
                found = 1;
                printf("New highest\n");
            } else {
                printf("Not higher\n");
            }
        }
    }
    
    if (found) {
        printf("\nHighest salary found: $%.2f\n", highest.salary);
    }
    
    return highest;
}

struct Employee findLowestSalaryEmployee(struct Employee employees[], int count) {
    struct Employee lowest = {0, "", 0.0};  // Initialize with default values
    int found = 0;
    
    printf("Finding employee with lowest salary...\n\n");
    printf("Comparison process:\n");
    printf("Employee\tSalary\t\tStatus\n");
    printf("--------\t------\t\t------\n");
    
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {  // Check if employee data exists
            printf("%-8s\t$%.2f\t", employees[i].name, employees[i].salary);
            
            if (!found || employees[i].salary < lowest.salary) {
                lowest = employees[i];
                found = 1;
                printf("New lowest\n");
            } else {
                printf("Not lower\n");
            }
        }
    }
    
    if (found) {
        printf("\nLowest salary found: $%.2f\n", lowest.salary);
    }
    
    return lowest;
}

void displayEmployeeStatistics(struct Employee employees[], int count) {
    float total_salary = 0.0;
    float max_salary = 0.0;
    float min_salary = 0.0;
    int valid_employees = 0;
    
    // Calculate statistics
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {  // Check if employee data exists
            total_salary += employees[i].salary;
            valid_employees++;
            
            if (valid_employees == 1) {
                max_salary = min_salary = employees[i].salary;
            } else {
                if (employees[i].salary > max_salary) {
                    max_salary = employees[i].salary;
                }
                if (employees[i].salary < min_salary) {
                    min_salary = employees[i].salary;
                }
            }
        }
    }
    
    if (valid_employees == 0) {
        printf("No employee data available for statistics.\n");
        return;
    }
    
    float average_salary = total_salary / valid_employees;
    
    printf("Employee Statistics:\n");
    printf("===================\n");
    printf("Total Employees: %d\n", valid_employees);
    printf("Total Salary Expense: $%.2f\n", total_salary);
    printf("Average Salary: $%.2f\n", average_salary);
    printf("Highest Salary: $%.2f\n", max_salary);
    printf("Lowest Salary: $%.2f\n", min_salary);
    printf("Salary Range: $%.2f\n", max_salary - min_salary);
    
    // Salary distribution analysis
    printf("\nSalary Distribution:\n");
    printf("-------------------\n");
    
    int above_avg = 0, below_avg = 0, at_avg = 0;
    
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {
            if (employees[i].salary > average_salary) {
                above_avg++;
            } else if (employees[i].salary < average_salary) {
                below_avg++;
            } else {
                at_avg++;
            }
        }
    }
    
    printf("Above average salary: %d employees\n", above_avg);
    printf("Below average salary: %d employees\n", below_avg);
    printf("At average salary: %d employees\n", at_avg);
    
    // Individual employee analysis
    printf("\nIndividual Analysis:\n");
    printf("-------------------\n");
    printf("Employee\tSalary\t\tDifference from Avg\n");
    printf("--------\t------\t\t-------------------\n");
    
    for (int i = 0; i < count; i++) {
        if (employees[i].emp_id != 0) {
            float diff = employees[i].salary - average_salary;
            printf("%-8s\t$%.2f\t\t%+.2f\n", 
                   employees[i].name, employees[i].salary, diff);
        }
    }
}

void sortEmployeesBySalary(struct Employee employees[], int count) {
    printf("Sorting employees by salary (ascending order)...\n\n");
    
    // Bubble sort implementation
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (employees[j].emp_id != 0 && employees[j + 1].emp_id != 0) {
                if (employees[j].salary > employees[j + 1].salary) {
                    // Swap employees
                    struct Employee temp = employees[j];
                    employees[j] = employees[j + 1];
                    employees[j + 1] = temp;
                    
                    printf("Swapped %s ($%.2f) with %s ($%.2f)\n",
                           temp.name, temp.salary,
                           employees[j].name, employees[j].salary);
                }
            }
        }
    }
    
    printf("Sorting completed!\n\n");
}

// INPUT VALIDATION FUNCTIONS

int getValidEmployeeID() {
    int id;
    while (1) {
        if (scanf("%d", &id) == 1 && id > 0) {
            return id;
        } else {
            printf("Invalid Employee ID! Please enter a positive integer: ");
            // Clear input buffer
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }
    }
}

float getValidSalary() {
    float salary;
    while (1) {
        if (scanf("%f", &salary) == 1 && salary >= 0) {
            return salary;
        } else {
            printf("Invalid salary! Please enter a non-negative number: $");
            // Clear input buffer
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }
    }
}

void getValidName(char *name) {
    getchar(); // Clear newline from previous input
    
    while (1) {
        fgets(name, 50, stdin);
        
        // Remove newline character if present
        int len = strlen(name);
        if (len > 0 && name[len - 1] == '\n') {
            name[len - 1] = '\0';
        }
        
        // Check if name is not empty
        if (strlen(name) > 0) {
            break;
        } else {
            printf("Name cannot be empty! Please enter a valid name: ");
        }
    }
}

/*
DETAILED EXPLANATION:

1. STRUCTURE DEFINITION:
   struct Employee {
       int emp_id;      // Employee identification number
       char name[50];   // Employee name (up to 49 characters + null terminator)
       float salary;    // Employee salary (floating-point for decimal values)
   };

2. STRUCTURE OPERATIONS:
   - Declaration: struct Employee emp;
   - Initialization: struct Employee emp = {101, "John Doe", 50000.0};
   - Member access: emp.emp_id, emp.name, emp.salary
   - Pointer access: emp_ptr->emp_id, emp_ptr->name, emp_ptr->salary

3. ALGORITHM FOR FINDING HIGHEST SALARY:
   Step 1: Initialize highest with first employee
   Step 2: Compare each employee's salary with current highest
   Step 3: Update highest if current employee has higher salary
   Step 4: Return employee with highest salary

4. PROGRAM FEATURES:
   - Input validation for all data types
   - Menu-driven interface for easy navigation
   - Comprehensive employee statistics
   - Sorting functionality
   - Error handling for invalid inputs

5. STRUCTURE ADVANTAGES:
   - Groups related data together
   - Improves code organization
   - Enables creation of complex data types
   - Supports arrays of structures
   - Facilitates data passing to functions

6. MEMORY LAYOUT:
   struct Employee (typical layout):
   - emp_id: 4 bytes (int)
   - name: 50 bytes (char array)
   - salary: 4 bytes (float)
   - Total: ~58 bytes (may vary due to padding)

7. FUNCTION DESIGN:
   - Pass by reference for input functions (struct Employee *)
   - Pass by value for display functions (struct Employee)
   - Return structures for search functions
   - Modular design for maintainability

8. INPUT VALIDATION:
   - Employee ID: Must be positive integer
   - Name: Cannot be empty string
   - Salary: Must be non-negative number
   - Error handling with retry mechanism

9. PRACTICAL APPLICATIONS:
   - Employee management systems
   - Payroll processing
   - HR databases
   - Performance tracking
   - Salary analysis and reporting

10. EXTENSIONS:
    - Add more employee fields (department, hire date, etc.)
    - Implement file I/O for data persistence
    - Add search functionality by name or ID
    - Include employee performance metrics
    - Implement database connectivity

SAMPLE OUTPUT:
=== EMPLOYEE MANAGEMENT MENU ===
1. Input Employee Data
2. Display All Employees
3. Find Highest Salary Employee
4. Find Lowest Salary Employee
5. Display Employee Statistics
6. Sort Employees by Salary
7. Exit

Enter your choice (1-7): 1

--- INPUT EMPLOYEE DATA ---
Enter details for 3 employees:

Employee 1:
Enter Employee ID: 101
Enter Employee Name: John Smith
Enter Employee Salary: $75000
Employee 1 data recorded successfully!

Employee 2:
Enter Employee ID: 102
Enter Employee Name: Sarah Johnson
Enter Employee Salary: $82000
Employee 2 data recorded successfully!

Employee 3:
Enter Employee ID: 103
Enter Employee Name: Mike Davis
Enter Employee Salary: $68000
Employee 3 data recorded successfully!

Enter your choice (1-7): 3

--- HIGHEST SALARY EMPLOYEE ---
Finding employee with highest salary...

Comparison process:
Employee    Salary      Status
--------    ------      ------
John Smith  $75000.00   New highest
Sarah Johnson $82000.00 New highest
Mike Davis  $68000.00   Not higher

Highest salary found: $82000.00

=== HIGHEST SALARY EMPLOYEE ===
Employee ID: 102
Name: Sarah Johnson
Salary: $82000.00
========================
*/