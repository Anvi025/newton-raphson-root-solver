#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

double f(const char eqn[], double x)
{
    double sum = 0;
    int i = 0;
    double constant;
    int power;
    char sign;

    while (eqn[i] != '\0')
    {
        if (eqn[i] == ' ' || eqn[i] == '\n')
        {
            i++;
            continue;
        }

        if (strlen(eqn + i) < 4)
            return NAN;

        if ((eqn[i] != '+' && eqn[i] != '-') ||eqn[i+1] < '0' || eqn[i+1] > '9' ||eqn[i+2] != 'x' || eqn[i+3] < '0' || eqn[i+3] > '9')
            return NAN;

        sign = eqn[i];
        constant = eqn[i+1]-'0';
        power =eqn[i+3]-'0';

        if (sign=='+')
        {
            sum+=constant*pow(x, power);
        }
        else if (sign == '-')
        {
            sum-=constant*pow(x, power);
        }

        i += 4;
    }

    return sum;
}

double der(const char eqn[], double x)
{
    double h = 0.0001;
    double diff = (f(eqn, x+h) - f(eqn, x-h))/(2*h);

    return diff;
}

double finalans(const char eqn[], double x0, int remaining)
{
    if (remaining == 0)
    {
        return NAN;
    }

    double d = der(eqn, x0);

    if (fabs(d) < 0.00000001)
    {
        return NAN;
    }

    double xn =x0-f(eqn, x0)/d;

    if (fabs(xn-x0) < 0.001)
    {
        return xn;
    }
    else
    {
        return finalans(eqn,xn,remaining - 1);
    }
}

int main()
{
    char eqn[50];
    double x;

    printf("Enter your polynomial function in the format f(x)=-axn \nEXAMPLE : +3x2-5x1+1x0\n::::");
    scanf("%49s", eqn);

    printf("Enter your closest approximation to x:");
    scanf("%lf", &x);

    double root = finalans(eqn, x, 100);

    if (!isfinite(root))
    {
        printf("Invalid expression or failure to converge.\n");
    }
    else
    {
        printf("The approximate root is %lf.\n", root);
        printf("Residual: %e\n", fabs(f(eqn, root)));
    }

    return 0;
}
