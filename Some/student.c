#include <stdio.h>

float getaverage (int* arr, int n);
int getmax (int* arr, int n);
int getmin (int* arr, int n);

int main ()
{
    int grade[] = {95, 97, 86, 83, 99, 100, 79, 73, 85, 96};

    float average = 0.0;
    average = getaverage (grade, 10);
    printf ("%.1f\n", average);
    
    int max = 0;
    max = getmax (grade, 10);
    printf ("%d\n", max);

    int min = 0;
    min = getmin (grade, 10);
    printf ("%d\n", min);

    return 0;
}

float getaverage (int* arr, int n)
{
    float all = 0.0;
    for (int i = 0; i < n; i ++) {
        all = all + *arr;
        arr += 1;
    }
    return (all / n);
}

int getmax (int* arr, int n)
{
    int best = 0;
    for (int i = 0; i < n; i ++) {
        if (best < *arr) {
            best = *arr;
        }
        arr += 1;
    }
    return best;
}

int getmin (int* arr, int n)
{
    int themin = *arr;
    for (int i = 0; i < n; i ++) {
        if (themin > *arr) {
            themin = *arr;
        }
        arr += 1;
    }
    return themin;
}

