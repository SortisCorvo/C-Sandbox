#include <stdio.h>
#include <string.h>

#define MAXLINE 1000

int getline (char s[]);
void reverse (char s[]);

int main ()
{
    int len = 0;
    char line[MAXLINE];

    while ((len = getline (line)) > 0) {
        reverse (line);
        printf ("%s\n", line);
    }

    return 0;
}

int getline (char s[])
{
    int c = 0, i = 0;

    i = 0;
    while ((c = getchar ()) != '\n' && c != EOF) {
        // 当没有到行尾的时候
        s[i] = c;
        ++ i;
    }
    if (c == '\n') {
        // 处理换行符
        s[i] = '\n';
        ++ i;
    }
    s[i] = '\0';

    return i;
}

void reverse(char s[])
{
    int n = (int)strlen(s);
    // 获得字符串的长度

    for (int l = 0, r = n - 1; l < r; l++, r--) {
        // l 是正下标， r 是倒下标

        char t = s[l];   // 暂存正数字符
        s[l] = s[r]; 
        s[r] = t;
    }
}
