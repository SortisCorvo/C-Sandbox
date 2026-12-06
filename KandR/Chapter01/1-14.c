#include <stdio.h>
#include <windows.h>

#define OUTSIDE 0
#define INSIDE 1
#define MAX 20
#define escess 21

int main () {
    int max = 0;
    int on,all = 0,word = 0,len = 0,digit = 0,letters = 0;
    int digits[10] = {0},letter[26] = {0},length[escess + 1] = {0};

    int start = OUTSIDE;
    while ((on = getchar ()) != EOF) {
        if (on >= 'a' && on <= 'z') {
            letter[on - 'a'] ++,all ++,len ++,letters ++;
            start = INSIDE;
        }
        else if (on >= 'A' && on <= 'Z') {
            letter[on - 'A'] ++,all ++,len ++,letters ++;
            start = INSIDE;
        }
        else if (on >= '0' && on <= '9') {
            digits[on - '0'] ++,all ++;digit ++;
            if (start == INSIDE) {
                start = OUTSIDE;
                length[len] ++;
                word ++;
                if (length[len] > max) max = len;
            }
            len = 0;
        }
        else if (on == ' '||on == '\n'||on == '\t') {
            if (start == INSIDE) {
                if (len > MAX) len = escess;
                if (len == MAX) len = MAX;
                word ++;
                start = OUTSIDE;
                length[len] ++;
                if (length[len] > max) max = len;
            }
            len = 0;
        }
    }
    if (start == INSIDE && len > 0) {
        if (len > MAX) len = escess;
        if (len == MAX) len = MAX;
        length[len] ++;
        word ++;
    }
    
    printf ("=====Character statistics=====\n");Sleep (500);
    printf ("Number of characters: %d\n",all);Sleep (500);
    printf ("Number of words:%d\n",word);Sleep (500);
    printf ("Number of digits:%d\n",digit);Sleep (500);
    printf ("Number of letters:%d\n",letters);Sleep (500);

    float letter2[26] = {0};
    printf ("=====letters histogram=====\n");Sleep (500);
    for (int fre = 0;fre < 26;fre ++) letter2[fre] = ((float)letter[fre] / all) * 100;   //求频率
    for (int i = 20;i > 0;i --) {  //打印y轴
        printf ("%3d%%|",i * 5);
        for (int level = 0;level <= 25;level ++) {
            if (letter2[level] >= i * 5) {
                printf ("■ ");
            }else printf ("  ");
        }
        printf ("\n");
        Sleep (200);
    }
    printf ("    +");
    for (int x = 0;x < 52;x ++) printf ("-");
    printf ("\n");
    char Display[26] = {0};   //打印x轴字母
    for (int a = 0;a < 26;a ++) Display[a] = 'A' + a;
    printf ("    ");
    for (int dis = 0;dis < 26;dis ++) printf (" %c",Display[dis]);
    printf ("\n");

    Sleep (500);
    float digits2[10] = {0};
    printf ("=====digit histogram=====\n");Sleep (500);
    for (int fre2 = 0;fre2 < 10;fre2 ++) digits2[fre2] = ((float)digits[fre2] / all) * 100; 
    for (int o = 20;o > 0;o --) {
        printf ("%3d%%|",o * 5);
        for (int level2 = 0;level2 < 10;level2 ++) {
             if (digits2[level2] >= o * 5) {
                printf ("■ ");
             }else printf ("  ");
        }
        printf ("\n");
        Sleep (200);
    }
    printf ("    +");for (int x2 = 0;x2 < 20;x2 ++) printf ("-");
    printf ("\n");printf ("    ");
    for (int dis2 = 0;dis2 < 10;dis2 ++) printf (" %d",dis2);
    printf ("\n");

    Sleep (500);
    printf ("=====length statistics=====\n");Sleep (500);
    float length2[escess + 1] = {0};
    for (int fre3 = 1;fre3 < (escess + 1);fre3 ++) length2[fre3] = ((float)length[fre3] / word * 100);
    for (int p = 20;p > 0;p --) {
        printf ("%3d%%|",p * 5);
        for (int level3 = 1;level3 < (escess + 1);level3 ++) {
            if (length2[level3] >= p * 5) {
                printf ("■ ");
            }else printf ("  ");
        }
        printf ("\n");
        Sleep (200);
    }
    printf ("    +"); for (int x3 = 0;x3 < 55;x3 ++) printf ("-");
    printf ("\n");printf ("     ");
    for (int fre3 = 1;fre3 < 21;fre3 ++) printf ("%d ",fre3);
    printf ("20+");

    return 0;
}