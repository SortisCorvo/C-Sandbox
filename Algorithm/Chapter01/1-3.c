#include <stdio.h>

int main ()
{
    int n = 0, i = 0, a = 0;
    scanf ("%d", &n);
    while (i <= n) {
        a = a + i;
        i ++;
    }
    printf ("%d", a);
    return 0;
}