#include <stdio.h>
#include <string.h>

int main ()
{
    char* c = 0;
    char a[50] = "hello";   
    char b[50] = "world!";

    c = strncpy (a, b, 3);
    printf ("%s", &c);
    return 0;
}