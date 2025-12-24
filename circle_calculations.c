/*
Q22: Write a C program to input radius of circle from user and find diameter, circumference and area of the given circle using function.

ANSWER:
*/

#include <stdio.h>
#include <math.h>

// Define PI constant
#define PI 3.14159265359

// FUNCTION DECLARATIONS (PROTOTYPES)
double calculateDiameter(double radius);
double calculateCircumference(double radius);
double calculateArea(double radius);
void calculateAllProperties(double radius, double *diameter, double *circumference, double *area);
double getValidRadius();
void displayCircleInfo(double radius, double diameter, double circumference, double area);
void displayFormulas();
void displayMenu();
void demonstrateWithSamples();
void compareCalculationMethods(double radius);

// MAIN FUNCTION
int main() {
    int choice;
    double radius, diameter, circumference, area;
    
    printf("=== CIRCLE CALCULATIONS USING FUNCTIONS ===\n\n");
    
    do {
        displayMenu();
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: {
                // Basic circle calculations
                printf("\n--- BASIC CIRCLE CALCULATIONS ---\n");
                radius = getValidRadius();
                
                printf("\nCalculating circle properties for radius = %.2f\n", radius);
                printf("==========================================\n");
                
                // Calculate using individual functions
                diameter = calculateDiameter(radius);
                circumference = calculateCircumference(radius);
                area = calculateArea(radius);
                
                // Display results
                displayCircleInfo(radius, diameter, circumference, area);
                break;
            }
            
            case 2: {
                // Using pointer-based function
                printf("\n--- CALCULATIONS USING POINTERS ---\n");
                radius = getValidRadius();
                
                printf("\nUsing single function with pointers to calculate all properties:\n");
                calculateAllProperties(radius, &diameter, &circumference, &area);
                
                printf("Results from pointer-based function:\n");
                displayCircleInfo(radius, diameter, circumference, area);
                break;
            }
            
            case 3: {
                // Step-by-step calculations with formulas
                printf("\n--- STEP-BY-STEP CALCULATIONS ---\n");
                radius = getValidRadius();
                
                displayFormulas();
                
                printf("\nStep-by-step calculation for radius = %.2f:\n", radius);
                printf("=============================================\n");
                
                // Diameter calculation
                printf("1. Diameter Calculation:\n");
                printf("   Formula: d = 2 × r\n");
                printf("   d = 2 × %.2f = %.2f\n", radius, calculateDiameter(radius));
                
                // Circumference calculation
                printf("\n2. Circumference Calculation:\n");
                printf("   Formula: C = 2 × π × r\n");
                printf("   C = 2 × %.6f × %.2f\n", PI, radius);
                printf("   C = %.6f × %.2f = %.2f\n", 2 * PI, radius, calculateCircumference(radius));
                
                // Area calculation
                printf("\n3. Area Calculation:\n");
                printf("   Formula: A = π × r²\n");
                printf("   A = %.6f × (%.2f)²\n", PI, radius);
                printf("   A = %.6f × %.2f = %.2f\n", PI, radius * radius, calculateArea(radius));
                
                printf("\n--- FINAL RESULTS ---\n");
                displayCircleInfo(radius, calculateDiameter(radius), 
                                calculateCircumference(radius), calculateArea(radius));
                break;
            }
            
            case 4: {
                // Demonstration with sample values
                printf("\n--- DEMONSTRATION WITH SAMPLE VALUES ---\n");
                demonstrateWithSamples();
                break;
            }
            
            case 5: {
                // Comparison of calculation methods
                printf("\n--- CALCULATION METHOD COMPARISON ---\n");
                radius = getValidRadius();
                compareCalculationMethods(radius);
                break;
            }
            
            case 6: {
                printf("Thank you for using the Circle Calculator!\n");
                break;
            }
            
            default: {
                printf("Invalid choice! Please select 1-6.\n");
                break;
            }
        }
        
        if (choice != 6) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();  // Clear input buffer
            printf("\n");
        }
        
    } while (choice != 6);
    
    return 0;
}

// FUNCTION DEFINITIONS

// Display menu options
void displayMenu() {
    printf("=== CIRCLE CALCULATOR MENU ===\n");
    printf("1. Basic circle calculations\n");
    printf("2. Calculations using pointers\n");
    printf("3. Step-by-step calculations with formulas\n");
    printf("4. Demonstration with sample values\n");
    printf("5. Calculation method comparison\n");
    printf("6. Exit\n");
    printf("===============================\n");
}

// Get valid radius input with error handling
double getValidRadius() {
    double radius;
    
    do {
        printf("Enter the radius of the circle: ");
        if (scanf("%lf", &radius) != 1) {
            printf("Invalid input! Please enter a valid number.\n");
            // Clear input buffer
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }
        
        if (radius <= 0) {
            printf("Error: Radius must be positive! Please enter a value greater than 0.\n");
        }
        
    } while (radius <= 0);
    
    return radius;
}

// Calculate diameter of circle
double calculateDiameter(double radius) {
    printf("Calculating diameter: d = 2 × r = 2 × %.2f = %.2f\n", 
           radius, 2 * radius);
    return 2 * radius;
}

// Calculate circumference of circle
double calculateCircumference(double radius) {
    double circumference = 2 * PI * radius;
    printf("Calculating circumference: C = 2 × π × r = 2 × %.6f × %.2f = %.2f\n", 
           PI, radius, circumference);
    return circumference;
}

// Calculate area of circle
double calculateArea(double radius) {
    double area = PI * radius * radius;
    printf("Calculating area: A = π × r² = %.6f × (%.2f)² = %.2f\n", 
           PI, radius, area);
    return area;
}

// Calculate all properties using pointers (single function)
void calculateAllProperties(double radius, double *diameter, double *circumference, double *area) {
    printf("Using single function to calculate all properties:\n");
    
    *diameter = 2 * radius;
    printf("Diameter calculated: %.2f\n", *diameter);
    
    *circumference = 2 * PI * radius;
    printf("Circumference calculated: %.2f\n", *circumference);
    
    *area = PI * radius * radius;
    printf("Area calculated: %.2f\n", *area);
    
    printf("All calculations completed in single function call.\n");
}

// Display circle information in formatted table
void displayCircleInfo(double radius, double diameter, double circumference, double area) {
    printf("\n=== CIRCLE PROPERTIES ===\n");
    printf("Property        | Value      | Unit\n");
    printf("----------------|------------|----------\n");
    printf("Radius          | %10.2f | units\n", radius);
    printf("Diameter        | %10.2f | units\n", diameter);
    printf("Circumference   | %10.2f | units\n", circumference);
    printf("Area            | %10.2f | square units\n", area);
    printf("========================\n");
    
    // Additional relationships
    printf("\nRelationships:\n");
    printf("• Diameter = 2 × Radius = 2 × %.2f = %.2f\n", radius, diameter);
    printf("• Circumference = π × Diameter = %.6f × %.2f = %.2f\n", PI, diameter, circumference);
    printf("• Area = π × Radius² = %.6f × %.2f² = %.2f\n", PI, radius, area);
    
    // Ratios and comparisons
    printf("\nRatios and Comparisons:\n");
    printf("• Circumference/Diameter = %.6f (this is π)\n", circumference / diameter);
    printf("• Area/Circumference = %.2f (this is r/2)\n", area / circumference);
    printf("• Diameter/Radius = %.2f (always 2)\n", diameter / radius);
}

// Display mathematical formulas
void displayFormulas() {
    printf("\n=== CIRCLE FORMULAS ===\n");
    printf("Given: Radius (r) = input value\n");
    printf("π (Pi) = %.6f\n\n", PI);
    
    printf("1. Diameter Formula:\n");
    printf("   d = 2 × r\n");
    printf("   where d = diameter, r = radius\n\n");
    
    printf("2. Circumference Formula:\n");
    printf("   C = 2 × π × r  OR  C = π × d\n");
    printf("   where C = circumference, π = pi, r = radius, d = diameter\n\n");
    
    printf("3. Area Formula:\n");
    printf("   A = π × r²\n");
    printf("   where A = area, π = pi, r = radius\n\n");
    
    printf("Note: π (pi) ≈ 3.14159265359\n");
    printf("======================\n");
}

// Demonstrate calculations with predefined sample values
void demonstrateWithSamples() {
    double sample_radii[] = {1.0, 2.5, 5.0, 7.5, 10.0};
    int num_samples = 5;
    
    printf("Demonstrating circle calculations with sample radii:\n");
    printf("===================================================\n");
    
    printf("\nRadius | Diameter | Circumference |    Area\n");
    printf("-------|----------|---------------|----------\n");
    
    for (int i = 0; i < num_samples; i++) {
        double r = sample_radii[i];
        double d = calculateDiameter(r);
        double c = calculateCircumference(r);
        double a = calculateArea(r);
        
        printf("%6.1f | %8.2f | %13.2f | %8.2f\n", r, d, c, a);
    }
    
    printf("\nDetailed calculation for radius = 5.0:\n");
    printf("=====================================\n");
    double r = 5.0;
    printf("Given: r = %.1f\n", r);
    printf("Diameter: d = 2 × %.1f = %.1f\n", r, 2 * r);
    printf("Circumference: C = 2 × π × %.1f = 2 × %.6f × %.1f = %.2f\n", 
           r, PI, r, 2 * PI * r);
    printf("Area: A = π × (%.1f)² = %.6f × %.1f = %.2f\n", 
           r, PI, r * r, PI * r * r);
}

// Compare different calculation methods
void compareCalculationMethods(double radius) {
    printf("Comparing different calculation approaches for radius = %.2f:\n", radius);
    printf("============================================================\n");
    
    // Method 1: Individual function calls
    printf("\nMethod 1: Individual Function Calls\n");
    printf("-----------------------------------\n");
    double d1 = calculateDiameter(radius);
    double c1 = calculateCircumference(radius);
    double a1 = calculateArea(radius);
    
    // Method 2: Single function with pointers
    printf("\nMethod 2: Single Function with Pointers\n");
    printf("---------------------------------------\n");
    double d2, c2, a2;
    calculateAllProperties(radius, &d2, &c2, &a2);
    
    // Method 3: Direct calculations (inline)
    printf("\nMethod 3: Direct Inline Calculations\n");
    printf("------------------------------------\n");
    double d3 = 2 * radius;
    double c3 = 2 * PI * radius;
    double a3 = PI * radius * radius;
    printf("Direct diameter: %.2f\n", d3);
    printf("Direct circumference: %.2f\n", c3);
    printf("Direct area: %.2f\n", a3);
    
    // Method 4: Using math library functions
    printf("\nMethod 4: Using Math Library Functions\n");
    printf("-------------------------------------\n");
    double d4 = 2 * radius;
    double c4 = 2 * M_PI * radius;  // Using M_PI from math.h
    double a4 = M_PI * pow(radius, 2);  // Using pow() function
    printf("Math library diameter: %.2f\n", d4);
    printf("Math library circumference: %.2f\n", c4);
    printf("Math library area: %.2f\n", a4);
    
    // Verification - all methods should give same results
    printf("\n=== VERIFICATION ===\n");
    printf("Method | Diameter | Circumference |    Area\n");
    printf("-------|----------|---------------|----------\n");
    printf("   1   | %8.2f | %13.2f | %8.2f\n", d1, c1, a1);
    printf("   2   | %8.2f | %13.2f | %8.2f\n", d2, c2, a2);
    printf("   3   | %8.2f | %13.2f | %8.2f\n", d3, c3, a3);
    printf("   4   | %8.2f | %13.2f | %8.2f\n", d4, c4, a4);
    
    // Check if all methods give consistent results
    double tolerance = 0.001;  // Small tolerance for floating-point comparison
    
    int consistent = 1;
    if (fabs(d1 - d2) > tolerance || fabs(d1 - d3) > tolerance || fabs(d1 - d4) > tolerance ||
        fabs(c1 - c2) > tolerance || fabs(c1 - c3) > tolerance || fabs(c1 - c4) > tolerance ||
        fabs(a1 - a2) > tolerance || fabs(a1 - a3) > tolerance || fabs(a1 - a4) > tolerance) {
        consistent = 0;
    }
    
    printf("\nConsistency check: %s\n", consistent ? "✓ All methods consistent" : "✗ Methods differ");
    
    // Performance and usage analysis
    printf("\n=== METHOD ANALYSIS ===\n");
    printf("Method 1 (Individual functions):\n");
    printf("  + Clear, readable code\n");
    printf("  + Easy to test individual calculations\n");
    printf("  - Multiple function calls\n");
    printf("  - Repeated parameter passing\n\n");
    
    printf("Method 2 (Single function with pointers):\n");
    printf("  + Single function call\n");
    printf("  + Efficient parameter passing\n");
    printf("  + All calculations in one place\n");
    printf("  - More complex function signature\n\n");
    
    printf("Method 3 (Direct calculations):\n");
    printf("  + Fastest execution\n");
    printf("  + No function call overhead\n");
    printf("  - Code duplication if used multiple times\n");
    printf("  - Less modular\n\n");
    
    printf("Method 4 (Math library):\n");
    printf("  + Uses standard library constants\n");
    printf("  + More precise PI value\n");
    printf("  + Standard mathematical functions\n");
    printf("  - Requires math.h library\n");
}

/*
DETAILED EXPLANATION:

1. CIRCLE GEOMETRY BASICS:
   - Circle: A round shape with all points equidistant from center
   - Radius (r): Distance from center to edge
   - Diameter (d): Distance across circle through center = 2 × radius
   - Circumference (C): Distance around the circle = 2 × π × radius
   - Area (A): Space inside the circle = π × radius²

2. MATHEMATICAL FORMULAS:
   - Diameter: d = 2r
   - Circumference: C = 2πr = πd
   - Area: A = πr²
   - π (pi) ≈ 3.14159265359

3. FUNCTION DESIGN:
   - Individual functions for each calculation
   - Single function using pointers for multiple results
   - Input validation function
   - Display and utility functions

4. FUNCTION TYPES:

   A. VALUE-RETURNING FUNCTIONS:
   double calculateDiameter(double radius)
   double calculateCircumference(double radius)
   double calculateArea(double radius)

   B. VOID FUNCTION WITH POINTERS:
   void calculateAllProperties(double radius, double *diameter, 
                              double *circumference, double *area)

   C. UTILITY FUNCTIONS:
   double getValidRadius()
   void displayCircleInfo(...)
   void displayFormulas()

5. PARAMETER PASSING:
   - Pass by value: Simple radius parameter
   - Pass by reference: Pointers for multiple return values
   - Const parameters: For display functions

6. INPUT VALIDATION:
   - Check for valid numeric input
   - Ensure radius is positive
   - Handle invalid input gracefully
   - Clear input buffer after errors

7. ERROR HANDLING:
   - Radius must be positive (> 0)
   - Invalid input detection
   - Floating-point precision considerations
   - Boundary condition checks

8. MATHEMATICAL PRECISION:
   - Use double for better precision
   - Define PI with sufficient decimal places
   - Handle floating-point comparison with tolerance
   - Consider rounding for display

9. MODULAR PROGRAMMING:
   - Separate functions for different calculations
   - Reusable functions
   - Clear function responsibilities
   - Easy testing and maintenance

10. PRACTICAL APPLICATIONS:
    - Engineering calculations
    - Architecture and construction
    - Manufacturing and design
    - Computer graphics and games
    - Scientific computations

SAMPLE OUTPUT:
=== CIRCLE CALCULATOR MENU ===
1. Basic circle calculations
2. Calculations using pointers
3. Step-by-step calculations with formulas
4. Demonstration with sample values
5. Calculation method comparison
6. Exit

Enter your choice (1-6): 1

--- BASIC CIRCLE CALCULATIONS ---
Enter the radius of the circle: 5.0

Calculating circle properties for radius = 5.00
==========================================

Calculating diameter: d = 2 × r = 2 × 5.00 = 10.00
Calculating circumference: C = 2 × π × r = 2 × 3.141593 × 5.00 = 31.42
Calculating area: A = π × r² = 3.141593 × (5.00)² = 78.54

=== CIRCLE PROPERTIES ===
Property        | Value      | Unit
----------------|------------|----------
Radius          |       5.00 | units
Diameter        |      10.00 | units
Circumference   |      31.42 | units
Area            |      78.54 | square units
========================

Relationships:
• Diameter = 2 × Radius = 2 × 5.00 = 10.00
• Circumference = π × Diameter = 3.141593 × 10.00 = 31.42
• Area = π × Radius² = 3.141593 × 5.00² = 78.54

Ratios and Comparisons:
• Circumference/Diameter = 3.141593 (this is π)
• Area/Circumference = 2.50 (this is r/2)
• Diameter/Radius = 2.00 (always 2)
*/