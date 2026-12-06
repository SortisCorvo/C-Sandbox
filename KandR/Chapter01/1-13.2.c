#include <stdio.h>

#define MAX 20
#define IN 1
#define OUT 0

int main () {
    int c,state,len;
    int word[MAX + 1];
    int max = 0;

    state = OUT;
    len = 0;

    for (int i = 1;i <= MAX;i ++) word[i] = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' '||c == '\n'||c == '\t') {
            if (state ==    IN) {
                if (len > MAX) len = MAX;
                if (len > 0) {
                    word[len]++;
                    if (word[len] > max) max = word[len];
                }
                len = 0;
            }
            state = OUT;
        }else {
            state = IN;
            len++;
        }
    }
    if (state == IN && len > 0) {
        if (len > MAX) len = MAX;
        word[len]++;
        if (len > max) max = word[len]; 
    }
    printf ("=====The word length=====\n");
    for (int level = max;level > 0;level --) {
        printf ("%3d |",level);
        for (int i = 1;i < MAX;i ++) {
            if (word[i] >= level) printf("  *");
            else printf("   ");
        }
        printf ("\n");
    }
    printf("    +");
    for (int i = 1;i <= MAX;i ++) printf ("---");
    printf("\n     ");
    for (int i = 1;i <= MAX;i ++) printf ("%3d",i);
    printf ("\n");

    return 0;
}