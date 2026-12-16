#include <stdio.h>
#define MAXLINE 1000

int getline (char s[], int lim);
void copy (char to[], char from[]);

int main ()
{
    int len = 0;
    char temp[MAXLINE] = {0};
    char line[MAXLINE] = {0};
    
    while ((len = getline (temp, MAXLINE)) > 0) {
        // 当 getline 读入不为 0 时
        if (len > 80) {
            // 如果长度大于 80
            copy (line, temp);
            printf ("%s", line);
        }
    }

    return 0;
}

int getline (char s[], int lim)
// 读入一行并返回长度
{
    int c = 0, i = 0;

    i = 0;
    for (i = 0; i < lim - 1 && (c = getchar ()) != EOF && c != '\n'; ++ i ) {
        // 当没有读到行尾时
        s[i] = c;
    }
    if (c == '\n') {
    // 处理换行符（本题中换行符也算一个字符）
        s[i] = c;
        ++ i;
    }
    s[i] = '\0';   // 添加空字符

    return i;   // 返回长度
}

void copy (char to[], char from[])
{
    int i = 0;

    // 如果复制的内容不是空字符
    while ((to[i] = from[i]) != '\0') ++ i;
}