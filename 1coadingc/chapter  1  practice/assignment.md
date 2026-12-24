# C Programming Assignments & Practice Problems

This document contains detailed descriptions, requirements, logic, formulas, and sample input/output for each assignment.

---

## 📌 Assignment 1: Basic Calculator (Using Functions)

### 🎯 Objective
Write a C program that takes two numbers and an operator choice from the user, then performs the chosen arithmetic operation using **separate functions** for each operation.

### 📋 Requirements & Features
1. Ask the user to input two numbers (`float` or `double` is recommended so division works with decimal values).
2. Ask the user to choose an operation:
   - `1` or `+` $\rightarrow$ Addition
   - `2` or `-` $\rightarrow$ Subtraction
   - `3` or `*` $\rightarrow$ Multiplication
   - `4` or `/` $\rightarrow$ Division
3. **Use separate functions** for each operation:
   - `float add(float a, float b);`
   - `float subtract(float a, float b);`
   - `float multiply(float a, float b);`
   - `float divide(float a, float b);`
4. **Handle Division by Zero:** Check if the second number is `0` before dividing. Print an error message like `"Error: Cannot divide by zero!"`.

### 💡 Formulas & Logic
| Operation | Formula | Function Signature |
| :--- | :--- | :--- |
| **Addition** | $a + b$ | `float add(float a, float b)` |
| **Subtraction** | $a - b$ | `float subtract(float a, float b)` |
| **Multiplication** | $a \times b$ | `float multiply(float a, float b)` |
| **Division** | $a \div b$ | `float divide(float a, float b)` |

### 🧪 Sample Run / Test Cases

#### Case 1: Addition
```text
Enter first number: 15.5
Enter second number: 4.5
Choose operation (1: Add, 2: Subtract, 3: Multiply, 4: Divide): 1

Result: 15.50 + 4.50 = 20.00
```

#### Case 2: Division by Zero
```text
Enter first number: 10
Enter second number: 0
Choose operation (1: Add, 2: Subtract, 3: Multiply, 4: Divide): 4

Error: Division by zero is not allowed!
```

---

## 📌 Assignment 2: Area Calculator (Rectangle, Square, Circle)

### 🎯 Objective
Write an interactive program that allows the user to select a shape (**Rectangle**, **Square**, or **Circle**), prompts for the required dimensions, and calculates and displays its area.

### 📋 Requirements & Features
1. Present a menu to the user:
   - Press `1` for **Rectangle**
   - Press `2` for **Square**
   - Press `3` for **Circle**
2. Based on the user's choice:
   - **For Rectangle:** Ask for `length` and `breadth`.
   - **For Square:** Ask for `side`.
   - **For Circle:** Ask for `radius`.
3. Use `if-else if-else` or `switch-case` to handle the user's choice.
4. Handle invalid menu choices (e.g., if user inputs `5`, show `"Invalid choice!"`).

### 💡 Formulas
| Shape | Required Inputs | Formula | C Expression |
| :--- | :--- | :--- | :--- |
| **Rectangle** | Length ($l$), Breadth ($b$) | $\text{Area} = l \times b$ | `length * breadth` |
| **Square** | Side ($s$) | $\text{Area} = s^2$ | `side * side` |
| **Circle** | Radius ($r$) | $\text{Area} = \pi \times r^2$ | `3.14159 * r * r` |

### 🧪 Sample Run / Test Cases

#### Case 1: Rectangle
```text
=== Area Calculator ===
1. Rectangle
2. Square
3. Circle
Enter your choice (1-3): 1

Enter length: 8
Enter breadth: 5
Result: The area of the rectangle is 40.00
```

#### Case 2: Circle
```text
=== Area Calculator ===
1. Rectangle
2. Square
3. Circle
Enter your choice (1-3): 3

Enter radius: 7
Result: The area of the circle is 153.94
```

---

## 📌 Assignment 3: Even or Odd Checker

### 🎯 Objective
Write a C program that takes an integer from the user and determines whether the number is **Even** or **Odd**.

### 📋 Requirements & Features
1. Prompt the user to enter an integer (`int num`).
2. Read the value using `scanf("%d", &num)`.
3. Check the divisibility of the number by `2` using the **modulus operator (`%`)**.
4. Print whether the number is **Even** or **Odd**.

### 💡 Logic & Concept
* The modulus operator `%` returns the **remainder** of an integer division.
* Any number divided by `2` with a remainder of `0` is **Even**:
  $$\text{num} \pmod 2 = 0 \implies \text{Even}$$
* If the remainder is not `0`, the number is **Odd**:
  $$\text{num} \pmod 2 \ne 0 \implies \text{Odd}$$

```c
if (num % 2 == 0) {
    printf("%d is Even.\n", num);
} else {
    printf("%d is Odd.\n", num);
}
```

### 🧪 Sample Run / Test Cases

#### Case 1: Even Number
```text
Enter an integer: 28
28 is an Even number.
```

#### Case 2: Odd Number
```text
Enter an integer: 17
17 is an Odd number.
```

#### Case 3: Zero
```text
Enter an integer: 0
0 is an Even number.
```

---

## 🚀 Suggested File Structure
Create separate `.c` files in your `chapter  1  practice` folder to practice and solve these:
1. `5_calculator.c` $\rightarrow$ Assignment 1
2. `6_area_calculator.c` $\rightarrow$ Assignment 2
3. `7_odd_even.c` $\rightarrow$ Assignment 3