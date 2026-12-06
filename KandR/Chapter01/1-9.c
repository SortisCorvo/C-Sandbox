#include <stdio.h>

int main () {
    int n;
    int last = 0;
    while ((n = getchar  ()) != EOF)  {
        if (n == ' ') {
            if (last == ' ') {
                putchar (n);
            }
            else {
                putchar (n);
        }
        last = n;
        }
    return 0;
    }
}