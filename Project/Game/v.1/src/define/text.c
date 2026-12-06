#include "basic.h"

void text (const char* word[], int delay_ms, int sleep) {
    for (int i = 0;word[i] != NULL; i ++) {
        const char* str = word[i];
        for (int j = 0; str[j] != '\0'; j++) {
            putchar(str[j]);
            fflush(stdout);
            Sleep(delay_ms);
        }
    Sleep (sleep);
    printf ("\n");
}
}