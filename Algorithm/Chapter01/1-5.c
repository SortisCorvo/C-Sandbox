#include <stdio.h>

int main ()
{
    int n = 0;
    double a = 0;
    scanf ("%d", &n);
    a = n * 95.0;
    if (a >= 300) {
        printf ("%.2lf", a * (1 / 1.5));
    } else printf ("%.2lf", a);
    return 0;
}