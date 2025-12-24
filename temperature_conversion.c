/*
Q3: Write a C program to input temperature in Centigrade and convert to Fahrenheit.
    How to convert temperature from degree centigrade to degree Fahrenheit in C programming.

ANSWER:
*/

#include <stdio.h>

int main() {
    // Variable declarations
    float celsius, fahrenheit;
    
    printf("=== TEMPERATURE CONVERSION: CELSIUS TO FAHRENHEIT ===\n\n");
    
    // Input temperature in Celsius
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    
    // Convert Celsius to Fahrenheit using formula: F = (C * 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    // Display the result
    printf("\n--- CONVERSION RESULT ---\n");
    printf("Temperature in Celsius: %.2f°C\n", celsius);
    printf("Temperature in Fahrenheit: %.2f°F\n\n", fahrenheit);
    
    // ADDITIONAL CONVERSIONS AND DEMONSTRATIONS
    printf("--- ADDITIONAL TEMPERATURE CONVERSIONS ---\n\n");
    
    // Reverse conversion: Fahrenheit to Celsius
    float celsius_back = (fahrenheit - 32.0) * 5.0 / 9.0;
    printf("Verification (F to C): %.2f°F = %.2f°C\n\n", fahrenheit, celsius_back);
    
    // Convert to Kelvin
    float kelvin = celsius + 273.15;
    printf("Temperature in Kelvin: %.2f K\n\n", kelvin);
    
    // COMMON TEMPERATURE REFERENCE POINTS
    printf("--- COMMON TEMPERATURE REFERENCE POINTS ---\n");
    printf("Water freezing point: 0°C = 32°F = 273.15 K\n");
    printf("Water boiling point: 100°C = 212°F = 373.15 K\n");
    printf("Human body temperature: 37°C = 98.6°F = 310.15 K\n");
    printf("Room temperature: 25°C = 77°F = 298.15 K\n\n");
    
    // TEMPERATURE CLASSIFICATION
    printf("--- TEMPERATURE CLASSIFICATION ---\n");
    if (celsius < 0) {
        printf("Classification: Freezing (Below 0°C)\n");
    } else if (celsius >= 0 && celsius < 10) {
        printf("Classification: Very Cold (0°C - 10°C)\n");
    } else if (celsius >= 10 && celsius < 20) {
        printf("Classification: Cold (10°C - 20°C)\n");
    } else if (celsius >= 20 && celsius < 30) {
        printf("Classification: Moderate (20°C - 30°C)\n");
    } else if (celsius >= 30 && celsius < 40) {
        printf("Classification: Hot (30°C - 40°C)\n");
    } else {
        printf("Classification: Very Hot (Above 40°C)\n");
    }
    
    // STEP-BY-STEP CALCULATION DEMONSTRATION
    printf("\n--- STEP-BY-STEP CALCULATION ---\n");
    printf("Formula: F = (C × 9/5) + 32\n");
    printf("Given: C = %.2f\n", celsius);
    printf("Step 1: C × 9 = %.2f × 9 = %.2f\n", celsius, celsius * 9);
    printf("Step 2: Result ÷ 5 = %.2f ÷ 5 = %.2f\n", celsius * 9, celsius * 9 / 5);
    printf("Step 3: Add 32 = %.2f + 32 = %.2f\n", celsius * 9 / 5, fahrenheit);
    printf("Therefore: %.2f°C = %.2f°F\n\n", celsius, fahrenheit);
    
    // MULTIPLE TEMPERATURE CONVERSION TABLE
    printf("--- TEMPERATURE CONVERSION TABLE ---\n");
    printf("Celsius\t\tFahrenheit\tKelvin\n");
    printf("-------\t\t----------\t------\n");
    
    for (int temp = -10; temp <= 50; temp += 10) {
        float f = (temp * 9.0 / 5.0) + 32.0;
        float k = temp + 273.15;
        printf("%d°C\t\t%.1f°F\t\t%.1f K\n", temp, f, k);
    }
    
    printf("\n--- FORMULA VARIATIONS ---\n");
    printf("1. Standard Formula: F = (C × 9/5) + 32\n");
    printf("2. Alternative: F = (C × 1.8) + 32\n");
    printf("3. Fractional: F = C × 9/5 + 32\n");
    printf("4. Decimal: F = C × 1.8 + 32.0\n\n");
    
    // Demonstrate different formula approaches
    float method1 = (celsius * 9.0 / 5.0) + 32.0;
    float method2 = (celsius * 1.8) + 32.0;
    
    printf("Verification with different methods:\n");
    printf("Method 1 (9/5): %.2f°F\n", method1);
    printf("Method 2 (1.8): %.2f°F\n", method2);
    printf("Both methods give same result: %s\n\n", 
           (method1 == method2) ? "Yes" : "No");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. TEMPERATURE CONVERSION FORMULA:
   Celsius to Fahrenheit: F = (C × 9/5) + 32
   
   Where:
   - F = Temperature in Fahrenheit
   - C = Temperature in Celsius
   - 9/5 = 1.8 (conversion factor)
   - 32 = Offset value

2. DERIVATION OF FORMULA:
   - Celsius scale: 0°C (freezing) to 100°C (boiling) = 100 degrees
   - Fahrenheit scale: 32°F (freezing) to 212°F (boiling) = 180 degrees
   - Ratio: 180/100 = 9/5 = 1.8
   - Offset: Fahrenheit starts at 32°F when Celsius is 0°C

3. STEP-BY-STEP CONVERSION:
   Step 1: Multiply Celsius by 9
   Step 2: Divide result by 5 (or multiply by 1.8)
   Step 3: Add 32 to get Fahrenheit

4. REVERSE CONVERSION (Fahrenheit to Celsius):
   C = (F - 32) × 5/9
   C = (F - 32) / 1.8

5. OTHER TEMPERATURE SCALES:
   - Kelvin: K = C + 273.15
   - Rankine: R = F + 459.67

6. IMPORTANT POINTS:
   - Use floating-point arithmetic (9.0/5.0) to avoid integer division
   - Always add .0 to numbers to ensure float calculation
   - Celsius is also called Centigrade
   - Absolute zero: -273.15°C = -459.67°F = 0 K

7. COMMON TEMPERATURE REFERENCES:
   - Water freezes: 0°C = 32°F
   - Water boils: 100°C = 212°F
   - Human body: 37°C = 98.6°F
   - Room temperature: 20-25°C = 68-77°F

8. PROGRAMMING CONSIDERATIONS:
   - Use float or double for precision
   - Handle negative temperatures correctly
   - Consider input validation for extreme values
   - Use proper formatting for output display

SAMPLE OUTPUT:
Enter temperature in Celsius: 25

--- CONVERSION RESULT ---
Temperature in Celsius: 25.00°C
Temperature in Fahrenheit: 77.00°F

Classification: Moderate (20°C - 30°C)

FORMULA VERIFICATION:
Given: C = 25.00
Step 1: C × 9 = 25.00 × 9 = 225.00
Step 2: Result ÷ 5 = 225.00 ÷ 5 = 45.00
Step 3: Add 32 = 45.00 + 32 = 77.00
Therefore: 25.00°C = 77.00°F
*/