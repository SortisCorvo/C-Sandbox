#include <stdio.h>

int main () {
    float foot;
    for (foot = 26; foot > 10; foot = foot - 2) {
        printf ("%3.1f  %3.2f\n",foot,foot * 7.4);
    }
return 0;
}