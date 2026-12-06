#include <stdio.h>

int main () {
    int c,cn;

    c = 0;
    while ((cn = getchar()) != EOF) {
        if (cn == ' ') {
            c ++;
        }
    }
    return 0;
}