#include <stdio.h>
#include <math.h>

int main ()
{
    double n = 0;
    scanf ("%lf", &n);
    if (0 <= n && n < 360) {
        n = n * (acos (-1.0) / 180);
        printf ("%lf\n", sin (n));
        printf ("%lf\n", cos (n));
    } else return 1;
    return 0;
}