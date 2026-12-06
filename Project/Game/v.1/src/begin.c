#include "basic.h"

int begin (void) {
    Sleep (1000);
    system ("cls");

    Sleep (500);

    printf ("+---------------------------------+\n");
    Sleep (300);

    printf ("|          毛茸茸の大冒险         |\n");
    Sleep (300);

    printf ("+---------------------------------+\n\n\n");
    Sleep (300);

    system ("cls");

    //实现闪烁
    int flicker = 0;  //初始为0（false）文字状态
    clock_t last_time = clock ();  //上一次闪烁的时间
    const int interval = 500;  //闪烁的间隔

    while (1) {  //条件永远为真
        clock_t now = clock ();  //现在的时间
        if (now - last_time > interval) {  //当时差大于300
            flicker = !flicker;  //将非flicker的值赋给flicker
            last_time = now;  //更新上一次闪烁的时间
            printf ("\r%s",flicker ? "按空格键继续……" : "              ");
            fflush(stdout);
        }
        if (_kbhit ()) {
            int key = _getch ();
            if (key == ' ') {
                Sleep (500);
                printf ("\n游戏开始!");
                Sleep (500);
                break;
            }
        }
    }

}