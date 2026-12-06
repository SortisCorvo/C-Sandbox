#include <stdio.h>

struct student {
    char name[10];
    int StudentID;
    int Score[3];
    int total;
};

int main ()
{
    struct student Student[11] =
    {
        {"None", 0, {0, 0, 0}},
        {"Taruun", 1, {99, 87, 78}},
        {"Onus", 2, {45, 76, 54}},
        {"Gradien", 3, {56, 75, 34}},
        {"Sensia", 4, {87, 97, 64}},
        {"Undari", 5, {32, 56, 87}},
        {"Nemori", 6, {64, 87, 85}},
        {"Sagas", 7, {75, 73, 97}},
        {"Limensa", 8, {97, 65, 89}},
        {"Tacia", 9, {87, 97, 65}},
        {"Custor", 10, {98, 76, 57}}
    };

    for (int i = 1; i < 11; i ++) {
        Student[i].total = Student[i].Score[0] + Student[i].Score[1] + Student[i].Score[2];

        printf ("Name:%s\tID:%d\tScore1:%d\tScore2:%d\tScore3:%d\tTotal:%d\n", 
                Student[i].name, Student[i].StudentID, Student[i].Score[0], 
                Student[i].Score[1], Student[i].Score[2], Student[i].total);
            }
    
    
    return 0;
}