#include <stdio.h>

const int MAXLINE = 1000;

int lower (char s[]);

int main ()
{
    char line[MAXLINE];
    printf ("Enter: ");

    lower (line);

    printf ("%s", line);

    return 0;
}
int lower (char s[])
{
    int c;
    int i = 0;

    while ((c = getchar ()) != '\n' && c != '\0') {
        s[i] = (c >= 65 && c <= 90) ? (c + 32) : c;
        i ++;
    }
    if (c == '\n') {
        s[i] = '\n';
        i ++;
    }

    s[i] = '\0';

    i ++;

    return i;
}