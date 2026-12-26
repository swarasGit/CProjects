#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void project6_1() {
    double values[6];
    double highestNum = 0.0;

    for (int x = 0; x < 6; x++) {
        printf("Enter a number: ");
        scanf("%lf", values[x]);
        if (x == 0 || values[x] > highestNum) {
            highestNum = values[x];
        }
    }

    printf("The largest number entered was %lf", highestNum);
}

void project6_2() {
    int m, n, x;
    printf("Enter two integers(a, b): ");
    scanf_s("%d, %d", &m, &n);
    while (n != 0) {
        x = n;
        n = m % n;
        m = x;
    }
    printf("The GCD is %d", m);
}

void project6_3() {
    int og_numerator, og_denominator;
    int numerator, denominator;
    int gcd;
    printf("Enter a fraction(a/b): ");
    scanf_s("%d/%d", &og_numerator, &og_denominator);
    numerator = og_numerator;
    denominator = og_denominator;

    while (denominator != 0) {
        gcd = denominator;
        denominator = numerator % denominator;
        numerator = gcd;
    }       

    printf("The simplified fraction is %d/%d", og_numerator / gcd, og_denominator / gcd);
}

void project6_6() {
    int n;
    printf("Enter a number: ");
    scanf_s("%d", &n);

    int i = 2;
    // Loop as long as the square of the even number is <= n
    while (i * i <= n) {
        printf("%d ", i * i);
        i += 2; // Move to the next even number
    }
    printf("\n");
}

void project6_8() {
    int numberofdays, start_day;

    printf("Enter number of days in month: ");
    scanf_s("%d", &numberofdays);

    printf("Enter starting day of the week (1 = Sun, 7 = Sat): ");
    scanf_s("%d", &start_day);

    // Single loop tracking all grid positions (leading spaces + month days)
    for (int i = 1; i < start_day + numberofdays; i++) {
        if (i < start_day) {
            printf("   "); // Print blank spaces before the 1st of the month
        }
        else {
            int day = i - start_day + 1;
            printf("%3d", day); // Print the actual day number
        }

        // Move to a new line every 7 columns (Saturday)
        if (i % 7 == 0) {
            printf("\n");
        }
    }
    printf("\n");
}

void project6_10() {
    int month, day, year;
    int date_value;
    int earliest_month = 0, earliest_day = 0, earliest_year = 0;
    int earliest_value = 0;
    int first = 1; // Flag to track the first valid entry

    printf("Enter dates in (mm/dd/yyyy) format.\n");
    printf("Enter 0/0/0 when you are finished.\n\n");

    do {
        printf("Enter date (mm/dd/yyyy): ");
        scanf_s("%d/%d/%d", &month, &day, &year);

        // value to exit the loop
        if (month == 0 && day == 0 && year == 0) {
            break;
        }

        // Calculate numerical value for easy comparison
        date_value = (year * 10000) + (month * 100) + day;

        // Update the earliest date if it's the first entry or smaller than the current earliest
        if (first || date_value < earliest_value) {
            earliest_month = month;
            earliest_day = day;
            earliest_year = year;
            earliest_value = date_value;
            first = 0; // Turn off the first-entry flag
        }

    } while (1);

    // Print the result after the loop terminates
    if (!first) {
        printf("\n%d/%d/%d is the earliest date\n", earliest_month, earliest_day, earliest_year);
    }
    else {
        printf("\nNo dates were entered.\n");
    }
}

void project6_11() {
    int n;
    double e = 1.0;
    double term = 1.0;

    // Prompt the user for input
    printf("Enter a positive integer n: ");
    if (scanf_s("%d", &n) != 1 || n < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
    }

    // Single loop structure to compute the series approximation
    for (int i = 1; i <= n; i++) {
        term = term / i; // Calculates 1/i! using the previous term
        e += term;       // Adds the term to the running sum
    }

    // Output the result
    printf("Approximation of e after %d terms: %.15f\n", n, e);

}

