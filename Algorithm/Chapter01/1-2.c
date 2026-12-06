#include <stdio.h>

int main ()
{
    double a = 0;
    scanf ("%lf", &a);
    printf ("%.3lf", 5 * (a - 32) / 9.0);
    return 0; 
}