# Newton–Raphson Root Solver in C
This project implements the Newton–Raphson method in C to approximate the real roots of polynomial equations.

The program accepts user-defined polynomial expressions through a custom expression parser, calculates derivatives numerically using the central difference method, and recursively computes successive root approximations.

The objective of this project is to explore numerical methods, differential calculus, recursion, string manipulation and mathematical computing using C.



#Features

-User-defined polynomial expressions
-Custom polynomial expression parser
-ASCII-based character-to-integer conversion
-Automatic numerical differentiation
-Recursive Newton–Raphson implementation
-Tolerance-based termination
-Maximum iteration limit
-Zero and near-zero derivative detection
-Invalid expression detection
-Residual calculation


#Algorithm

-Accept a polynomial expression from the user.
-Accept an initial approximation.
-Extract the sign, coefficient and exponent of each polynomial term.
-Evaluate the polynomial at the current approximation.
-Calculate the numerical derivative.
-Check for a zero or near-zero derivative.
-Calculate the next approximation using the Newton–Raphson formula.
-Check the convergence condition.
-Recursively repeat the calculation if necessary.
-Terminate when the convergence condition or iteration limit is reached.
-Display the approximate root and residual.


#Limitations

-Only polynomial expressions are supported.
-Coefficients and exponents are restricted to single digits.
-Exponents must be nonnegative integers.
-Every term requires an explicit sign, coefficient and exponent.
-The input buffer is limited to 49 characters, excluding the null terminator.
-Convergence depends on the initial approximation.
-Numerical differentiation introduces approximation errors.
-The recursive implementation consumes stack memory.
-A small difference between successive approximations does not necessarily guarantee that a root has been found.
-User input validation is currently basic.





*Concepts Explored*

-C programming
-Strings and arrays
-ASCII character manipulation
-Expression parsing
-Functions
-Recursion
-Numerical differentiation
-Floating-point arithmetic
-Numerical root finding
-Error handling
