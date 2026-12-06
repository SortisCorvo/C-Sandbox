#include <stdio.h>

int main (){
    float foot, high; 
    int lower, upper, step;

    lower = 10;
    upper = 199;
    step = 5;

    foot = lower;
    printf ("\tfoot\thigh\n");
    while (high <= upper) {
        foot = high / 7.4;
        printf ("\t%3.1f \t%6.2f\n",foot,high);
        high = high + step;
    }
return 0;
}