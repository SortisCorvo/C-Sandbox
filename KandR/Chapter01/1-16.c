#include <stdio.h>
#define MAXLINE 1000    // 允许存储的最大字符数（含 '\0'）

int getline(char line[], int maxline);
void copy(char to[], char from[]);

int main() {
    int len;            // 当前行的实际长度
    int max = 0;        // 最长行的实际长度
    char line[MAXLINE];     // 当前行（可能被截断）
    char longest[MAXLINE];  // 最长行（截断后的部分）

    while ((len = getline(line, MAXLINE)) > 0) {
        if (len > max) {
            max = len;
            copy(longest, line);
        }
    }
    if (max > 0) {
        printf("%d\n", max);
        printf("%s\n", longest);
    }
    return 0;
}

// getline：将一行读入s，返回实际长度（包括换行符）
// 若行长度超过lim-1，只存储前lim-1个字符，但返回实际长度
int getline(char s[], int lim) {
    int c, i, j;
    i = 0;          // 已存入s的字符数
    j = 0;          // 实际读入的总字符数（包括超出部分）

    while ((c = getchar()) != EOF && c != '\n') {
        ++j;        // 计数实际字符
        if (i < lim - 1) {
            s[i] = c;
            ++i;
        }
    }
    if (c == '\n') {
        ++j;        // 换行符也要计入实际长度
        if (i < lim - 1) {
            s[i] = c;
            ++i;
        }
    }
    s[i] = '\0';    // 字符串结束符
    return j;       // 返回实际长度（包括换行符）
}

// copy：复制字符串，将from复制到to，假设to足够大
void copy(char to[], char from[]) {
    int i = 0;
    while ((to[i] = from[i]) != '\0')
        ++i;
}