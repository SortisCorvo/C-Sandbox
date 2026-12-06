#include <stdio.h>
#include <windows.h>
#include <string.h>

int main (){
    int primary, pb, ah, ter, counter = 0;  
    for (primary = 0; primary <= 20; primary ++){   
        printf ("Loading\r");
        int dot = counter % 4;
        printf ("Loading");
        for (ah = 0; ah < dot; ah ++){
            printf(".");
            }
        int spa = 5 - dot;
        for (ter = 0; ter < spa; ter ++){
            printf (" ");
        }
        printf ("[");
        for (pb = 0; pb <primary; pb ++){
            printf("=");
        }
        counter ++;
        fflush (stdout);
        printf ("]%d%%",primary *5);
        printf ("\r");
        Sleep (100);
    }
    printf ("\r");
    Sleep (1000);
    for (int cleannn = 0; cleannn <= 50; cleannn ++) printf (" ");
    Sleep (3000);
    return 0;
}