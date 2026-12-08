#include <stdio.h>

int main()
{
    double x;
    scanf("%lf", &x);
    double a = x * x * x;
    double b = a * x * x;
    double c = b * x * x;
    double y = x - (a / 6.0) + (b / 120.0) - (c / 5040.0);
    printf("%lf", y);
}