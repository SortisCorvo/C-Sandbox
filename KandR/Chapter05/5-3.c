#include <stdio.h>

int getch ();

int strcat (char *s, char *t) {
    while (*s) {
        s ++;
    }
    while ((*s ++ = *t ++));
}