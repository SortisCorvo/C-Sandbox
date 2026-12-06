#include <stdio.h>
#define OUT 0
#define IN 1

int main () {
    int c = 0;
    int start = OUT;
    while ((c = getchar ()) != EOF) {
        if (c == '\n' || c == ' ' || c == '\t') {
            if (start == IN) {
                 printf ("\n"); 
                 start = OUT;  
            }
        }
        else {
            putchar (c);  
            start = IN;
                
        }
    }
return 0;
}