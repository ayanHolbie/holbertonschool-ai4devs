# Bug Reports

## Bug Report – bug1.py
- **Summary**: Syntax error in the print statement.
- **Root Cause**: Missing closing parenthesis in `print("Result:", result`.
- **Resolution**: Added the missing closing parenthesis.
- **Lesson Learned**: Always check parentheses and syntax before running Python code.

## Bug Report – bug2.py
- **Summary**: Incorrect average calculation.
- **Root Cause**: Divided the total by 2 instead of the number of elements in the list.
- **Resolution**: Changed `total / 2` to `total / len(numbers)`.
- **Lesson Learned**: Always use the correct list length when calculating averages.

## Bug Report – bug3.js
- **Summary**: Runtime TypeError when accessing user information.
- **Root Cause**: Tried to access the `name` property of a null object.
- **Resolution**: Added a null check before accessing the user's name.
- **Lesson Learned**: Always validate objects before accessing their properties.

## Bug Report – bug4.js
- **Summary**: The loop does not print the final number.
- **Root Cause**: Used `i < limit` instead of `i <= limit`.
- **Resolution**: Changed the loop condition to `i <= limit`.
- **Lesson Learned**: Always check loop boundaries to avoid off-by-one errors.

## Bug Report – bug5.c
- **Summary**: Incorrect calculation of the product price.
- **Root Cause**: Used the `int` data type for a price containing decimal values.
- **Resolution**: Changed the price variable and function parameter from `int` to `float`.
- **Lesson Learned**: Choose appropriate data types to preserve decimal values.
