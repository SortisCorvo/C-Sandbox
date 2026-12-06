#include <stdio.h>
#include <ctype.h>

int main ()
{
    char get [100] = {0};
    fgets (get, sizeof (get), stdin);
    int j = 0;
    j = htoi (get);
    printf ("%d\n",j);
}

int htoi (char s[])
{
    int i = 0, count = 0;
    if (s [0] == '0' && (s [1] == 'x' || s [1] == 'X')) {
        i = 2;
    }

    while (s [i] != '\0') {
        int digit = 0;

        if (isdigit (s [i])) {
            digit = s [i] - '0';
        }
        else if (isalpha (s [i])) {
            char upper = toupper (s [i]);
            if (upper >= 'A' && upper <= 'F') {
                digit = upper - 'A' + 10;
            }else break;
        }else break;

        count = count * 16 + digit;
        i ++;
    }
    return count;
}