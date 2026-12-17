#include <stdio.h>
#include <string.h>
#define MAXLINE 1000

int getline (char s[]);
int trim (char s[]);

int main ()
{
    int len = 0;
    char line[MAXLINE];

    while ((len = getline (line)) > 0) {
        if (trim (line) ) printf ("%s\n", line);   // trim 已经去掉了换行，这里补一个换行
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

int trim (char s[])
{
    int n = (int)strlen (s);

    while (n > 0 && (s[n - 1] == ' ' || s[n - 1] == '\t' || s[n - 1] == '\n' || s[n - 1] == '\r')) -- n;
    // 当字符串的长度大于 0， 并且空字符前面的字符是空白字符时，继续向前查找
    // （从后往前查找）

    s[n] = '\0';
    // 加上空字符

    return 1;
}