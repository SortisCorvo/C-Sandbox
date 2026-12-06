#include <stdio.h>

struct Student_type {
        char name[20];
        int id;
        float score;
    } Student[5] = {
        {"Tom", 1, 89.5},
        {"Alice", 2, 85},
        {"Jack", 3, 90.5},
        {"Andy", 4, 76},
        {"Lona", 5, 96}
    };

struct Student_type* search (int id, struct Student_type* arr, int rows);
void sort (struct Student_type* arr, int rows);
void printstudent (struct Student_type* arr, int rows);

int main ()
{
    int get = 0;
    scanf ("%d", &get);
    struct Student_type* student = search (get, Student, 5);
    printf ("%s %d %.1f\n", student -> name, student -> id, student -> score);

    sort (Student, 5);

    printstudent (Student, 5);

    return 0;
}

struct Student_type* search (int id, struct Student_type* arr, int rows)
{
    for (int i = 0; i < rows; i ++) {
        if (arr[i].id == id) {
            return &arr[i];
        }
    }
    return NULL;
}

void sort(struct Student_type* arr, int rows)
{
    struct Student_type temp;
    for (int i = 0; i < rows - 1; i++) {
        struct Student_type* p = arr;          // 每轮开始重置 p 指向开头
        for (int j = 0; j < rows - i - 1; j++) {
            if (p->score < (p + 1)->score) {   // 比较当前和下一个
                // 交换两个元素的值
                temp = *p;
                *p = *(p + 1);
                *(p + 1) = temp;
            }
            p++;                                 // 移动到下一对
        }
    }
}

void printstudent (struct Student_type* arr, int rows)
{
    struct Student_type* p = arr;

    for (int i = 0; i < rows; i ++) {
        printf ("%s %d %.1f\n", p -> name, p -> id, p -> score);
        p ++;
    }
}

/*
错误的函数：
void sort (struct Student_type* arr, int rows)
{
    int i = rows - 1;
    struct  Student_type temp = {"student", 0, 0.0};

    while (i != 0) {
        for (int j = 0; j < rows - i - 1; j --) {
            struct Student_type* p = arr;
            if (p -> score < (p + 1) -> score) {
                temp = *p;
                *p = *(p + 1);
                *(p + 1) = temp;
            }
            p ++;
        }
        i --;
    }
}
*/
