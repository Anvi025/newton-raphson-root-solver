# newton-raphson-root-solver
Implementation of the Newton–Raphson method in C for numerical root finding, exploring iterative approximation, convergence, computational accuracy and numerical stability.


This project implements the Newton–Raphson method in C to numerically approximate the roots of nonlinear equations using iterative approximation and differential calculus.
The objective is to investigate the accuracy, convergence behaviour and limitations of the Newton–Raphson method under different mathematical conditions.


Mathematical Background

The Newton–Raphson method is an iterative numerical technique used to find approximate solutions to equations of the form:
f(x) = 0

Starting with an initial approximation x₀, the method uses the tangent to the function at the current approximation to determine the next approximation.


Derivation

The equation of the tangent at a point (xₙ, f(xₙ)) is:
y − f(xₙ) = f′(xₙ)(x − xₙ)

At the intersection of the tangent with the x-axis, y = 0.

Therefore,
−f(xₙ) = f′(xₙ)(xₙ₊₁ − xₙ)

Rearranging gives the Newton–Raphson iterative formula:
xₙ₊₁ = xₙ − f(xₙ)/f′(xₙ)

This process is repeated until the desired numerical accuracy is achieved or the maximum number of iterations is reached.
