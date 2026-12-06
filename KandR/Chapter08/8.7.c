#include <stdio.h>

typedef long Align;

union header {   //每个块的头部
    struct {
        union header *ptr;   //空闲时，指向空闲链表的下一个空闲块
        unsigned size;   //自己的大小
    } s;
    Align x;   //强制Header的大小是Align的整数倍
};

typedef union header Header;   //给“union header”起一个别名Header

static Header base;   //创建一个空链表base
static Header *freep = NULL;   //空闲链表的初始指针

void *malloc (unsigned nbytes) 
{
    Header *p, *prevp;   //指向Header的指针
    Header *morecore (unsigned);   //声明一个函数，返回Header类型的指针
    unsigned nunits;

    nunits = (nbytes + sizeof (Header) - 1) / sizeof (Header) + 1;    
    if ((prevp = freep) == NULL) {
        base.s.ptr = freep = prevp = &base;
        base.s.size = 0;
    }

    for (p = prevp -> s.ptr; ; prevp = p, p = p -> s.ptr) {

    }
}
