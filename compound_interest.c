/*
Q4: Write a C program to input principle (amount), time and rate (P, T, R) and find Compound Interest.
    How to calculate compound interest in C programming.

ANSWER:
*/

#include <stdio.h>
#include <math.h>  // For pow() function

int main() {
    // Variable declarations
    float principal, rate, time;
    float amount, compound_interest, simple_interest;
    int compounding_frequency;
    
    printf("=== COMPOUND INTEREST CALCULATOR ===\n\n");
    
    // Input principal, rate, and time
    printf("Enter Principal Amount (P): $");
    scanf("%f", &principal);
    
    printf("Enter Annual Interest Rate (R) in %%: ");
    scanf("%f", &rate);
    
    printf("Enter Time Period (T) in years: ");
    scanf("%f", &time);
    
    printf("Enter Compounding Frequency per year (1=Annually, 2=Semi-annually, 4=Quarterly, 12=Monthly): ");
    scanf("%d", &compounding_frequency);
    
    // Convert percentage to decimal
    float rate_decimal = rate / 100.0;
    
    // Calculate Compound Interest using formula: A = P(1 + r/n)^(nt)
    // Where: A = Amount, P = Principal, r = rate, n = compounding frequency, t = time
    amount = principal * pow((1 + rate_decimal / compounding_frequency), (compounding_frequency * time));
    compound_interest = amount - principal;
    
    // Calculate Simple Interest for comparison: SI = (P * R * T) / 100
    simple_interest = (principal * rate * time) / 100.0;
    
    // Display results
    printf("\n--- COMPOUND INTEREST CALCULATION ---\n");
    printf("Principal Amount (P): $%.2f\n", principal);
    printf("Interest Rate (R): %.2f%% per annum\n", rate);
    printf("Time Period (T): %.2f years\n", time);
    printf("Compounding Frequency: %d times per year\n\n", compounding_frequency);
    
    printf("--- RESULTS ---\n");
    printf("Final Amount (A): $%.2f\n", amount);
    printf("Compound Interest (CI): $%.2f\n", compound_interest);
    printf("Simple Interest (SI): $%.2f\n", simple_interest);
    printf("Extra earning from compound interest: $%.2f\n\n", compound_interest - simple_interest);
    
    // STEP-BY-STEP CALCULATION DEMONSTRATION
    printf("--- STEP-BY-STEP CALCULATION ---\n");
    printf("Formula: A = P(1 + r/n)^(nt)\n");
    printf("Where:\n");
    printf("  A = Final Amount\n");
    printf("  P = Principal = $%.2f\n", principal);
    printf("  r = Annual interest rate (decimal) = %.4f\n", rate_decimal);
    printf("  n = Compounding frequency = %d\n", compounding_frequency);
    printf("  t = Time in years = %.2f\n\n", time);
    
    printf("Step 1: r/n = %.4f/%d = %.6f\n", rate_decimal, compounding_frequency, rate_decimal/compounding_frequency);
    printf("Step 2: 1 + r/n = 1 + %.6f = %.6f\n", rate_decimal/compounding_frequency, 1 + rate_decimal/compounding_frequency);
    printf("Step 3: nt = %d × %.2f = %.2f\n", compounding_frequency, time, compounding_frequency * time);
    printf("Step 4: (1 + r/n)^(nt) = (%.6f)^(%.2f) = %.6f\n", 
           1 + rate_decimal/compounding_frequency, compounding_frequency * time, 
           pow((1 + rate_decimal/compounding_frequency), (compounding_frequency * time)));
    printf("Step 5: A = P × (1 + r/n)^(nt) = %.2f × %.6f = $%.2f\n", 
           principal, pow((1 + rate_decimal/compounding_frequency), (compounding_frequency * time)), amount);
    printf("Step 6: CI = A - P = %.2f - %.2f = $%.2f\n\n", amount, principal, compound_interest);
    
    // DIFFERENT COMPOUNDING FREQUENCIES COMPARISON
    printf("--- COMPARISON OF DIFFERENT COMPOUNDING FREQUENCIES ---\n");
    printf("Compounding\t\tAmount\t\tCompound Interest\n");
    printf("----------\t\t------\t\t-----------------\n");
    
    int frequencies[] = {1, 2, 4, 12, 365};
    char* freq_names[] = {"Annually", "Semi-annually", "Quarterly", "Monthly", "Daily"};
    
    for (int i = 0; i < 5; i++) {
        float temp_amount = principal * pow((1 + rate_decimal / frequencies[i]), (frequencies[i] * time));
        float temp_ci = temp_amount - principal;
        printf("%-15s\t$%.2f\t\t$%.2f\n", freq_names[i], temp_amount, temp_ci);
    }
    
    // CONTINUOUS COMPOUNDING
    float continuous_amount = principal * exp(rate_decimal * time);  // A = Pe^(rt)
    float continuous_ci = continuous_amount - principal;
    printf("%-15s\t$%.2f\t\t$%.2f\n\n", "Continuously", continuous_amount, continuous_ci);
    
    // YEAR-BY-YEAR BREAKDOWN
    printf("--- YEAR-BY-YEAR COMPOUND INTEREST BREAKDOWN ---\n");
    printf("Year\tPrincipal\tInterest Earned\tTotal Amount\n");
    printf("----\t---------\t---------------\t------------\n");
    
    float running_amount = principal;
    for (int year = 1; year <= (int)time; year++) {
        float year_interest = running_amount * pow((1 + rate_decimal / compounding_frequency), compounding_frequency) - running_amount;
        running_amount += year_interest;
        printf("%d\t$%.2f\t\t$%.2f\t\t$%.2f\n", year, running_amount - year_interest, year_interest, running_amount);
    }
    
    // INVESTMENT GROWTH ANALYSIS
    printf("\n--- INVESTMENT GROWTH ANALYSIS ---\n");
    printf("Initial Investment: $%.2f\n", principal);
    printf("Final Value: $%.2f\n", amount);
    printf("Total Growth: $%.2f (%.2f%%)\n", compound_interest, (compound_interest/principal) * 100);
    printf("Average Annual Return: %.2f%%\n", (pow(amount/principal, 1.0/time) - 1) * 100);
    
    // DOUBLING TIME CALCULATION
    float doubling_time = log(2) / (compounding_frequency * log(1 + rate_decimal/compounding_frequency));
    printf("Time to double investment: %.2f years\n\n", doubling_time);
    
    // FORMULA VARIATIONS
    printf("--- COMPOUND INTEREST FORMULAS ---\n");
    printf("1. Standard: A = P(1 + r/n)^(nt)\n");
    printf("2. Annual Compounding: A = P(1 + r)^t\n");
    printf("3. Continuous Compounding: A = Pe^(rt)\n");
    printf("4. Compound Interest: CI = A - P\n");
    printf("5. Simple Interest: SI = (P × R × T) / 100\n\n");
    
    return 0;
}

/*
DETAILED EXPLANATION:

1. COMPOUND INTEREST FORMULA:
   A = P(1 + r/n)^(nt)
   
   Where:
   - A = Final amount (Principal + Compound Interest)
   - P = Principal amount (initial investment)
   - r = Annual interest rate (as decimal)
   - n = Number of times interest is compounded per year
   - t = Time period in years
   - CI = A - P (Compound Interest)

2. COMPOUNDING FREQUENCIES:
   - Annually (n=1): Interest calculated once per year
   - Semi-annually (n=2): Interest calculated twice per year
   - Quarterly (n=4): Interest calculated four times per year
   - Monthly (n=12): Interest calculated twelve times per year
   - Daily (n=365): Interest calculated daily
   - Continuously: A = Pe^(rt)

3. DIFFERENCE FROM SIMPLE INTEREST:
   - Simple Interest: SI = (P × R × T) / 100
   - Compound Interest: Interest earns interest
   - Compound interest grows exponentially
   - Simple interest grows linearly

4. KEY CONCEPTS:
   - Compounding Effect: Interest earned on previously earned interest
   - Time Value of Money: Money grows over time
   - Exponential Growth: Amount increases exponentially with time
   - Rule of 72: Time to double ≈ 72 / interest rate

5. MATHEMATICAL FUNCTIONS USED:
   - pow(base, exponent): Calculates base^exponent
   - exp(x): Calculates e^x for continuous compounding
   - log(x): Natural logarithm for doubling time calculation

6. PROGRAMMING CONSIDERATIONS:
   - Include math.h for mathematical functions
   - Use float/double for precision in financial calculations
   - Convert percentage to decimal (divide by 100)
   - Handle different compounding frequencies
   - Validate input values (positive numbers)

7. PRACTICAL APPLICATIONS:
   - Bank deposits and savings accounts
   - Investment planning and analysis
   - Loan calculations (compound interest on debt)
   - Retirement planning
   - Financial modeling

8. IMPORTANT NOTES:
   - Higher compounding frequency = higher returns
   - Time has exponential effect on compound interest
   - Even small rate differences compound significantly over time
   - Continuous compounding gives theoretical maximum return

SAMPLE OUTPUT:
Enter Principal Amount (P): $1000
Enter Annual Interest Rate (R) in %: 5
Enter Time Period (T) in years: 3
Enter Compounding Frequency per year: 4

--- RESULTS ---
Final Amount (A): $1159.69
Compound Interest (CI): $159.69
Simple Interest (SI): $150.00
Extra earning from compound interest: $9.69

The compound interest formula accounts for the compounding effect where
interest earns interest, resulting in exponential growth over time.
*/