#include <stdio.h>
float Conversion (float a) {
    float b;
    b = a * 7.4;
    return b;
}

int main () {
    int lower = 10,upper = 27,step = 1;
    float foot = 0;

    foot = lower;
    printf ("\tfoot\thigh\n");
    while (foot < upper) {
        printf ("\t%3.1fcm\t%3.1fcm\n",foot,Conversion(foot));
        foot = foot + step;
    }
    return 0;
}