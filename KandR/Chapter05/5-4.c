#include <stdio.h>
#include <string.h>

int strend (char s[], char t[])
{
    int a = strlen (s);
    int b = strlen (t);

    for (int i = b + 1; i >= b; i --) {
        if (s[a] == t[b]) {
            b --;
            a --;
        } else return 0;
    }

    return 1;
}

int main ()
{
    char ch1[50] = {0};
    char ch2[50] = {0};

    printf ("Please enter a string:");
    scanf ("%s",  &ch1);

    printf ("\nPlease enter another string:");
    scanf ("%s", &ch2);

    int b = strend (ch1, ch2);
    if (b == 1) {
        printf ("\nTrue");
    } else printf ("\nFalse");

    return 0;
}