#include <stdio.h>
#include <ctype.h>

#define OUT 0
#define IN 1

int main() {
    int c;
    int start = OUT;
    int word = 0,letter = 0,digit = 0,other = 0;

    while ((c = getchar ()) != EOF) {
        if (c == ' '||c == '\n'||c == '\t') {
            if (start == IN) {
                printf ("\n");
                word ++;
                start = OUT;
            }
        }
        else {
            putchar (c);
            start = IN;
            if (isalpha (c)) {
                letter ++;
            }
            else if (isdigit (c)) {
                digit ++;
            }
            else {
                other ++;
            }
        }
    }
    if (start == IN) {
        printf ("\n");
        word ++;
    }
    printf ("word: %d\n",word);
    printf ("letter: %d\n",letter);
    printf ("digit: %d\n",digit);
    printf ("other: %d",other);

    return 0;
}