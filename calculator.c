/*
 * Human Calculator (C version)
 * ------------------------------
 * A simple command-line calculator that performs everyday arithmetic
 * the way a human would with a physical/handheld calculator:
 * addition, subtraction, multiplication, division, percentage,
 * power, and square root — with support for chaining calculations
 * using the previous result.
 *
 * Author: <your name here>
 */

#include <stdio.h>
#include <math.h>

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

/* Returns 1 on success, 0 if division by zero was attempted */
int divide(double a, double b, double *result) {
    if (b == 0) {
        return 0;
    }
    *result = a / b;
    return 1;
}

/* Returns b% of a — mimics how a physical calculator's % key behaves */
double percentage(double a, double b) {
    return a * (b / 100.0);
}

double power(double a, double b) {
    return pow(a, b);
}

/* Returns 1 on success, 0 if input is negative */
int square_root(double a, double *result) {
    if (a < 0) {
        return 0;
    }
    *result = sqrt(a);
    return 1;
}

/* Reads a double safely, re-prompting on invalid input */
double get_number(const char *prompt) {
    double value;
    int valid;

    do {
        printf("%s", prompt);
        valid = scanf("%lf", &value);

        if (!valid) {
            printf("Please enter a valid number.\n");
            while (getchar() != '\n'); /* clear invalid input from buffer */
        }
    } while (!valid);

    return value;
}

void show_menu(void) {
    printf("\n===== HUMAN CALCULATOR =====\n");
    printf("  1. Add        (+)\n");
    printf("  2. Subtract   (-)\n");
    printf("  3. Multiply   (*)\n");
    printf("  4. Divide     (/)\n");
    printf("  5. Percentage (%%)\n");
    printf("  6. Power      (^)\n");
    printf("  7. Square Root (sqrt)\n");
    printf("  0. Exit\n");
    printf("=============================\n");
}

int main(void) {
    int choice;
    double num1, num2, result;
    double last_result = 0;
    int has_last_result = 0;
    char reuse;

    printf("Welcome! This calculator works just like the one in your drawer.\n");

    while (1) {
        show_menu();
        printf("Choose an operation (0-7): ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 7) {
            printf("Invalid choice, please try again.\n");
            continue;
        }

        int use_last = 0;
        if (has_last_result) {
            printf("Use last result (%.4g) as first number? (y/n): ", last_result);
            scanf(" %c", &reuse);
            if (reuse == 'y' || reuse == 'Y') {
                use_last = 1;
            }
        }

        if (choice == 7) {
            /* Square root only needs one number */
            num1 = use_last ? last_result : get_number("Enter number: ");

            if (square_root(num1, &result)) {
                printf("\nResult: %.4g\n", result);
                last_result = result;
                has_last_result = 1;
            } else {
                printf("Error: Cannot calculate square root of a negative number.\n");
            }
            continue;
        }

        num1 = use_last ? last_result : get_number("Enter first number: ");
        num2 = get_number("Enter second number: ");

        switch (choice) {
            case 1:
                result = add(num1, num2);
                break;
            case 2:
                result = subtract(num1, num2);
                break;
            case 3:
                result = multiply(num1, num2);
                break;
            case 4:
                if (!divide(num1, num2, &result)) {
                    printf("Error: Cannot divide by zero.\n");
                    continue;
                }
                break;
            case 5:
                result = percentage(num1, num2);
                break;
            case 6:
                result = power(num1, num2);
                break;
        }

        printf("\nResult: %.4g\n", result);
        last_result = result;
        has_last_result = 1;
    }

    return 0;
}
