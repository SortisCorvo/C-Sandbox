#include <stdio.h>

int my_strlen (char* arr);
void my_strcpy (char* charpy, char* paste);
void my_strrev (char* reverse);

int main ()
{
    char readin [1000] = {0};
    char save [1000] = {0};

    int leng = 0;
    leng = my_strlen (readin);
    printf ("%d\n", leng);

    my_strcpy (readin, save);

    char* save_p = save;
    char* readin_p = readin;

    while (*save_p != '\0' && *readin_p != '\0') {
        if (*save_p != *readin_p) {
            printf ("error\n");
        }
        save_p ++;
        readin_p ++;
    }
    if (*save_p != *readin_p) {
        printf ("error\n");
    }else printf ("normol\n");

    readin_p --;
    save_p = save;
    my_strrev (save);

    while (*readin_p != '\0' && *save_p != '\0') {
        if (*readin_p != *save_p) {
            printf ("error\n");
            break;
        }
        readin_p ++;
        save_p ++;
    }
    printf ("normol\n");
    save_p = save;
    while (*save_p != '\0') {
        printf ("%c", *save_p);
        save_p ++;
    }
    printf ("\n");
    return 0;
}

int my_strlen (char* arr)
{
    char* arr_p = arr;
    char get = 0, count = 0;
    while ((get = getchar ()) != EOF) {
        if (get != '\0') {
            *arr_p = get;
            arr_p ++;
            count ++;
        }
    }
    return count;
}

void my_strcpy (char* copy, char* paste)
{
    char* paste_p = paste;
    char* copy_p = copy;
    
    while (*copy_p != '\0') {
        *paste_p = *copy_p;
        paste_p ++;
        copy_p ++;
    }
}

void my_strrev (char* reverse)
{
    char* reverse_p = reverse;  //创建临时变量
    char arr[1000] = {0};  //临时数组
    int count = 0;  //计数器
    char* arr_p = arr;  //创建临时指针变量

    for (count = 0; *reverse_p != '\0'; count ++) {
        //当数组元素不为空白符时
        *arr_p = *reverse_p;  //复制内容到arr数组
        reverse_p ++;  //移动指针
        arr_p ++;  //移动指针
    }
    reverse_p = reverse;
    while (count != 0) {
        arr_p --;
        *reverse_p = *arr_p;  //倒数arr_p，正数reverse
        reverse_p ++;
        count --;
    }
}