"""
Human Calculator
-----------------
A simple command-line calculator that performs everyday arithmetic
the way a human would with a physical/handheld calculator:
addition, subtraction, multiplication, division, percentage,
square root, and power — with continuous chained calculations.

Author: <your name here>
"""

import math


def add(a, b):
    return a + b


def subtract(a, b):
    return a - b


def multiply(a, b):
    return a * b


def divide(a, b):
    if b == 0:
        raise ZeroDivisionError("Cannot divide by zero.")
    return a / b


def percentage(a, b):
    """Returns b% of a — mimics how a physical calculator's % key behaves."""
    return a * (b / 100)


def power(a, b):
    return a ** b


def square_root(a):
    if a < 0:
        raise ValueError("Cannot calculate square root of a negative number.")
    return math.sqrt(a)


OPERATIONS = {
    "1": ("Add        (+)", add),
    "2": ("Subtract   (-)", subtract),
    "3": ("Multiply   (*)", multiply),
    "4": ("Divide     (/)", divide),
    "5": ("Percentage (%)", percentage),
    "6": ("Power      (^)", power),
    "7": ("Square Root (√)", square_root),
}


def get_number(prompt):
    """Keeps asking until the user enters a valid number."""
    while True:
        try:
            return float(input(prompt))
        except ValueError:
            print("⚠️  Please enter a valid number.\n")


def show_menu():
    print("\n===== HUMAN CALCULATOR =====")
    for key, (label, _) in OPERATIONS.items():
        print(f"  {key}. {label}")
    print("  0. Exit")
    print("=============================")


def main():
    print("Welcome! This calculator works just like the one in your drawer 🧮")

    last_result = None  # lets you chain calculations using the previous answer

    while True:
        show_menu()
        choice = input("Choose an operation (0-7): ").strip()

        if choice == "0":
            print("Goodbye! 👋")
            break

        if choice not in OPERATIONS:
            print("⚠️  Invalid choice, please try again.")
            continue

        label, func = OPERATIONS[choice]

        # Offer to reuse the last result, like pressing "=" then continuing
        use_last = False
        if last_result is not None:
            reuse = input(
                f"Use last result ({last_result}) as first number? (y/n): "
            ).strip().lower()
            use_last = reuse == "y"

        try:
            if choice == "7":  # Square root only needs one number
                num1 = last_result if use_last else get_number("Enter number: ")
                result = func(num1)
            else:
                num1 = last_result if use_last else get_number("Enter first number: ")
                num2 = get_number("Enter second number: ")
                result = func(num1, num2)

            print(f"\n✅ Result: {result}")
            last_result = result

        except ZeroDivisionError as e:
            print(f"⚠️  Error: {e}")
        except ValueError as e:
            print(f"⚠️  Error: {e}")


if __name__ == "__main__":
    main()
