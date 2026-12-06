void squeeze (char s[], char a[])
{
    int i = 0, j = 0;

    for (i = 0; s[i] != '\0'; i ++) {
        for (j = 0; a[j] != '\0'; j ++)
            if (s[i] == a[j]) {
                s[i] = s [i + 1];
            }
    }
}