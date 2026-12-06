#include <stdio.h>

int main () {
    printf ("Please write:");
    int num;
    num = getchar ();
    while (num != 5) {
        if ((num - 5) < 10) {
            printf ("A bit off,but you're getting warmer!");
            num = getchar ();
        }
        else if ((num - 5) >= 10 && (num - 5) <= 15) {
            printf ("You're getting colder now,try again!");
            num = getchar ();
        }
    }
    while (num == 5) {
        printf ("Great!");
        break;
    }
    return 0;
}
