#include <stdio.h>

#define MAXLINE 1000
#define TAP     4

int my_getline(char s[]);

int main(void)
{
    char line[MAXLINE];

    while (my_getline(line) > 0) {
        fputs(line, stdout);          /* line 里已含 '\n' */
    }
    return 0;
}

int my_getline(char s[])
{
    int c, i = 0, col = 0;            /* c 必须是 int */

    while ((c = getchar()) != EOF && c != '\n') {
        int n = (c == '\t') ? TAP - col % TAP : 1;   /* 补齐到下一个制表位 */

        for (int k = 0; k < n; k++) {
            if (i < MAXLINE - 2)     /* 给 '\n' 和 '\0' 留位置 */
                s[i++] = (c == '\t') ? ' ' : c;
            col++;
        }
    }

    if (c == '\n' && i < MAXLINE - 1)
        s[i++] = '\n';

    s[i] = '\0';
    return i;
}
