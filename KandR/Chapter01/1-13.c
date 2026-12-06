#include <stdio.h>

#define MAX_len 20
#define IN 1
#define OUT 0

int main () {
    int c,start,len;
    int word[MAX_len + 1];

    start = OUT;
    len = 0;
    for (int i = 1;i <= MAX_len;i ++) {
        word[i] = 0;
    }
    while ((c = getchar ()) != EOF) {
        if (c == ' '||c == '\n'||c == '\t') {
            if (start == IN) {
                if (len > MAX_len) len = MAX_len;
                if (len > 0) word[len] ++;
                len = 0;
            }
            start = OUT;
        }else {
            start = IN;
            len ++;
        }
    }
    if (start == IN && len > 0) {
        if (len > MAX_len) len = MAX_len;
        word[len] ++;
    }
    printf ("=====The word length=====\n");
    for (int i = 1;i <= MAX_len; i ++) {
        printf ("%3d ",i);
        for (int j = 0;j < word[i];j ++) printf ("=");
        printf ("\n");
    }
    return 0;
}