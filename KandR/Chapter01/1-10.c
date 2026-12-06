#include <stdio.h>

int main () {
    int a,b,c;
    while ((a = getchar ()) != EOF) {
        if (a == '\t') {
            putchar ('\t');
        }
        if ((b = getchar ()) != EOF) {
            if (b == '\b') {
                putchar ('\b');
            }
        if ((c = getchar ()) != EOF) {
            if (c == "\\") {
                putchar ('\\');
            }
        }
        }
    }
return 0;
}