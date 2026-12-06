#include "basic.h"
#include "Prologue.h"
#include <conio.h>

int begin();

int main () {
    system ("chcp 65001 > nul");  //设置控制台编码为UTF-8
    // > nul是隐藏输出，去掉可以看到“活动代码页：65001”

    //设置控制台字体（有些系统需要）
    system ("chcp 65001 > nul");

    printf ("开始制作时间 2026年1月13日\n\n");

    //按顺序调用函数
    begin (); 

    system ("cls");

    //序章内容
    Prologue ();
    Prologue_1 ();

    return 0;
}

//开始制作时间：2026年1月13日