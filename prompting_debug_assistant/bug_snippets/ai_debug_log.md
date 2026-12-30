# AI Debug Log

## Bug 1 – bug1.py
**AI Diagnosis**: The print statement in the `add_numbers()` function is missing a closing parenthesis, causing a SyntaxError.  
**Suggested Fix**: Add a closing parenthesis `)` at the end of the print statement.  
**Alternative Fixes Tested**: None.  
**Result**: Fix works as expected. The function can add two numbers and display the result.

## Bug 2 – bug2.py
**AI Diagnosis**: The average calculation divides the total by 2 instead of the number of elements in the list.  
**Suggested Fix**: Change `average = total / 2` to `average = total / len(numbers)`.  
**Alternative Fixes Tested**: None.  
**Result**: Fix works as expected. The function calculates the correct average.

## Bug 3 – bug3.js
**AI Diagnosis**: The program tries to access the `name` property of a null object, causing a TypeError.  
**Suggested Fix**: Initialize the user object with a valid name or check whether the user is null before accessing its properties.  
**Alternative Fixes Tested**: None.  
**Result**: Fix works as expected when a valid user object is provided.

## Bug 4 – bug4.js
**AI Diagnosis**: The loop condition `i < limit` excludes the final number from the output.  
**Suggested Fix**: Change `i < limit` to `i <= limit`.  
**Alternative Fixes Tested**: None.  
**Result**: Fix works as expected. The loop prints all numbers, including the upper limit.

## Bug 5 – bug5.c
**AI Diagnosis**: The price variable uses the integer data type, which removes the decimal part of the price.  
**Suggested Fix**: Change the `price` parameter and variable from `int` to `float`. Use `%f` or `%.2f` when displaying decimal values.  
**Alternative Fixes Tested**: None.  
**Result**: Fix works as expected. The program preserves the decimal part and calculates the total price correctly.
