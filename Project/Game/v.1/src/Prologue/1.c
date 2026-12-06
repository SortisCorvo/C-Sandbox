#include "basic.h"

const char* story1[] = {
    "在震耳欲聋的爆炸声之中，火柱冲上天空，\n",
    "大地仿佛都在晃动，一瞬间夜空被烧得火红，"
};

const char* story2[] = {
    "顿时你感觉鼓膜都要被震破，耳鸣几乎掩盖所有的声音，\n",
    "“跑！都快跑！”\n",
    "你听见有一个声音在喊，好像是族长"
};

int Prologue_1 () {
    Sleep (1000);
    system ("cls");

    printf ("轰轰轰");
    for (int i = 0;i < 10;i ++) {
        printf ("!");
        Sleep (50);
    }
    printf ("\n\n");

    text(story1,4,2000);
    
    printf ("轰轰轰");
    for (int i = 0;i < 10;i ++) {
        printf ("!");
        Sleep (50);
    }
}