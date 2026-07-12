# 🧮 Human Calculator (C)

A simple, beginner-friendly **command-line calculator** built in C that performs everyday arithmetic the same way a human would with a regular handheld calculator — addition, subtraction, multiplication, division, percentage, power, and square root — with support for chaining calculations using the previous result.

This is my first GitHub project! 🎉

---

## ✨ Features

- ➕ Addition
- ➖ Subtraction
- ✖️ Multiplication
- ➗ Division (with divide-by-zero protection)
- 💯 Percentage calculation
- 🔺 Power / Exponent
- √ Square Root
- 🔁 Chain calculations using your last result (just like pressing `=` and continuing on a real calculator)
- ⚠️ Friendly error handling for invalid input

---

## 📂 Project Structure

```
human-calculator/
├── calculator.c    # Main program
└── README.md       # Project documentation
```

---

## 🚀 Getting Started

### Prerequisites
- A C compiler such as `gcc` installed on your machine

### Installation

1. Clone this repository:
   ```bash
   git clone https://github.com/<your-username>/human-calculator.git
   cd human-calculator
   ```

2. Compile the program:
   ```bash
   gcc calculator.c -o calculator -lm
   ```
   > `-lm` links the math library, needed for the square root and power functions.

3. Run it:
   ```bash
   ./calculator
   ```

   On Windows (MinGW), the same compile command works. The output file will be `calculator.exe`, so run it with:
   ```bash
   calculator.exe
   ```

---

## 🖥️ Usage

When you run the program, you'll see a menu like this:

```
===== HUMAN CALCULATOR =====
  1. Add        (+)
  2. Subtract   (-)
  3. Multiply   (*)
  4. Divide     (/)
  5. Percentage (%)
  6. Power      (^)
  7. Square Root (sqrt)
  0. Exit
=============================
Choose an operation (0-7):
```

Just pick a number, enter your values, and get your result instantly. If you've already done a calculation, it will ask if you want to reuse the last result — great for chaining multiple operations together.

### Example

```
Choose an operation (0-7): 1
Enter first number: 10
Enter second number: 5

Result: 15
```

---

## 🛠️ Built With

- C (C99), using only the standard library and `math.h`

---

## 🤝 Contributing

This is a learning project, but suggestions and pull requests are always welcome! Feel free to fork the repo and submit improvements.

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).

---

## 🙋 Author

Made with ❤️ by **<your name here>** — my first step into open source!
---

## 🙋 Author

Made with ❤️ by **<your name here>** — my first step into open source!
