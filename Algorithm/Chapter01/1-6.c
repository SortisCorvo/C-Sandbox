#include <stdio.h>

int main ()
{
    int a, b, c;
    scanf ("%d%d%d", &a, &b, &c);
    if (a < 0 || b < 0 || c < 0) {
        printf ("not a triangle");
        return 0;
    }
    if (a + b <= c || a + c <= b || b + c <= a) {
        printf ("not a triangle");
        return 0;
    }
    if ((a * a) + (b * b) == c * c) {
        printf ("yse");
    } else printf ("no");
    return 0;
}