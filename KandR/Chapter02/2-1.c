#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    /* ========== 1. 从标准头文件读取 ========== */
    printf("=== 1. from standard headers ===\n");
    printf("char          : [%d, %d]\n", CHAR_MIN, CHAR_MAX);
    printf("signed char   : [%d, %d]\n", SCHAR_MIN, SCHAR_MAX);
    printf("unsigned char : [0, %u]\n", (unsigned)UCHAR_MAX);
    printf("short         : [%d, %d]\n", SHRT_MIN, SHRT_MAX);
    printf("unsigned short: [0, %u]\n", (unsigned)USHRT_MAX);
    printf("int           : [%d, %d]\n", INT_MIN, INT_MAX);
    printf("unsigned int  : [0, %u]\n", UINT_MAX);
    printf("long          : [%ld, %ld]\n", LONG_MIN, LONG_MAX);
    printf("unsigned long : [0, %lu]\n", ULONG_MAX);

    printf("float         : [%g, %g]\n", FLT_MIN, FLT_MAX);
    printf("double        : [%g, %g]\n", DBL_MIN, DBL_MAX);
    printf("long double   : [%Lg, %Lg]\n", LDBL_MIN, LDBL_MAX);

    /* ========== 2. 直接计算（整数部分） ========== */
    printf("\n=== 2. by direct computation ===\n");

    /* unsigned：~(T)0 使所有位为 1，即该类型的最大值 */
    printf("unsigned char : [0, %u]\n", (unsigned)(unsigned char)~0);
    printf("unsigned short: [0, %u]\n", (unsigned)(unsigned short)~0);
    printf("unsigned int  : [0, %u]\n", (unsigned)~0);
    printf("unsigned long : [0, %lu]\n", (unsigned long)~0);

    /* signed：符号位占 1 位。
       max = ((unsigned 对应类型)~0) >> 1
       min = -max - 1   （以二进制补码为前提） */
    {
        signed char  cmax = (signed char)(((unsigned char)~0) >> 1);
        short       smax = (short)      (((unsigned short)~0) >> 1);
        int         imax = (int)        (((unsigned)~0) >> 1);
        long        lmax = (long)       (((unsigned long)~0) >> 1);

        printf("signed char   : [%d, %d]\n", -cmax - 1, cmax);
        printf("short         : [%d, %d]\n", -smax - 1, smax);
        printf("int           : [%d, %d]\n", -imax - 1, imax);
        printf("long          : [%ld, %ld]\n", -lmax - 1, lmax);
    }

    return 0;
}
