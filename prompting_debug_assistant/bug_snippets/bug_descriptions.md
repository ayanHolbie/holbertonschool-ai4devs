# Bug Descriptions

## Bug 1 – bug1.py
**Intended Behavior**: Add two numbers and display the result.  
**Issue Type**: Syntax error.  
**Notes**: The print statement is missing a closing parenthesis, causing a syntax error.

## Bug 2 – bug2.py
**Intended Behavior**: Calculate the average of all numbers in a list.  
**Issue Type**: Logical error.  
**Notes**: The function divides the total by 2 instead of dividing it by the number of elements in the list.

## Bug 3 – bug3.js
**Intended Behavior**: Get a user's name, convert it to uppercase, and display it.  
**Issue Type**: Runtime exception.  
**Notes**: The user variable is set to null. Accessing the name property causes a TypeError.

## Bug 4 – bug4.js
**Intended Behavior**: Print all numbers from 1 to the given limit, including the limit.  
**Issue Type**: Off-by-one error.  
**Notes**: The loop condition uses less than (<) instead of less than or equal to (<=), so the final number is not printed.

## Bug 5 – bug5.c
**Intended Behavior**: Calculate the total price by multiplying the product price by its quantity.  
**Issue Type**: Data type misuse.  
**Notes**: The price is stored as an integer, so the decimal part of 12.75 is lost during assignment.
