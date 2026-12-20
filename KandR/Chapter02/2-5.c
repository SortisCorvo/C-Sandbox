#include <stdio.h>

const int MAXLINE = 1000;

int getline (char s[]);
int any (char s[], char a[]);

int main ()
{
    int len = 0;
    char line[MAXLINE];
    char lineTow[MAXLINE];
    
    printf ("Enter: ");
    getline (line);

    printf ("\nEnter: ");
    getline (lineTow);

    len = any (line, lineTow);
    printf ("%d\n", len);

    return 0;
}

int getline (char s[]) 
{
    int c;
    int i = 0;
    while ((c = getchar ()) != '\0' && c != '\n') {
        s[i] = c;
        i ++;
    }
    if (c == '\n') {
        s[i] = c;
        i ++;
    }
    s[i] = '\0';
    i ++;

    return i;
}


int any (char s[], char a[])
{
    int i = 0, j = 0;

    i= 0;
    while (s[i] != '\0') {
        // 当 s 没有到尽头时， 逐个比较
        for (j = 0; a[j] != '\0'; j ++) {
            // 从 0 开始比较 a 中的字符
            if (s[i] == a[j]) {
                // 如果是一样的字符，返回下标，如果不一样则忽略
                return i;
            }
        }
        i ++;
        // 比较下一个字符
    }
    // 如果没有一样的字符
    return -1;
}
