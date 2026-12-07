# Testing and Results

I tested each function separately before combining them into
the final Newton-Raphson program.

## 1. Testing the polynomial parser

The polynomial parser was probably the most challenging part
of this project for me.

Initially, I had trouble extracting the coefficients, powers
and signs from the input string. I decided to simplify the
input format to +/-axn, where every term consists of four
characters.

I tested the function using x = 2.

| Input | Expected output | Actual output |
| `+3x2` | 12 | 12 |
| `+5x1` | 10 | 10 |
| `+7x1` | 14 | 14 |
| `-5x1` | -10 | -10 |
| `+1x2` | 4 | 4 |
| `+1x2-2x1` | 0 | 0 |
| `+3x2-5x1+7x0` | 9 | 9 |

All seven tests gave the expected output.

## 2. Testing the derivative

I used the central difference method instead of manually
differentiating each polynomial.

I chose h = 0.0001 for the numerical approximation.

The following are the expected derivatives at x = 2.

| Input | Expected derivative | Actual output |
|---|---:|---:|
| `+3x2` | 12 | - |
| `+5x1` | 5 | - |
| `+7x0` | 0 | - |
| `+3x2-5x1+7x0` | 7 | - |

## 3. Testing Newton-Raphson

I used recursion to repeatedly calculate the next
approximation of the root.

I set the tolerance to 0.001 and limited the program
to 100 iterations to prevent infinite recursion.

| Input | Initial guess | Expected root | Actual root |
|---|---:|---:|---:|
| `+1x2-2x0` | 3 | 1.414214 | - |
| `+1x2-2x0` | -3 | -1.414214 | - |
| `+1x3-8x0` | 3 | 2 | - |
| `+2x1+6x0` | 1 | -3 | - |
| `+1x2-5x1+6x0` | 1 | 2 | - |
| `+1x2-5x1+6x0` | 4 | 3 | - |

## 4. Testing possible errors

Newton-Raphson does not always converge. I added a
recursion limit and a check for derivatives close to
zero to prevent some of these problems.

Cases to test:

- Entering an invalid polynomial.
- Choosing an initial guess where the derivative is zero.
- Entering an equation with no real roots.
- Choosing an initial guess that causes convergence problems.

## What I learnt

Through this project, I learnt more about:

- Converting character digits into integers.
- Comparing characters in C.
- Passing strings to functions.
- Extracting information from mathematical expressions.
- Using recursion to implement a numerical method.
- Using numerical differentiation.
- Debugging individual functions separately.

One of the main things I realised was that implementing
the mathematical formula itself was easier than parsing
the equation entered by the user.

## Things I want to improve

- Accept coefficients and powers with more than one digit.
- Accept decimal coefficients.
- Allow users to enter equations in normal mathematical notation.
- Improve error handling.
- Display the approximation after every iteration.

I plan to revisit this project as I become more
comfortable with C programming.
