#include <stdio.h>

int main () {
    int current;
    int last = -1;
    while ((current = getchar ()) != EOF) {
        if (current != last) {
            putchar (current);
            last = current;
        }
    }
    return 0;
}