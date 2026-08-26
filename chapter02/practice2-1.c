#include <stdio.h>
#include<limits.h>
/* 编写一个程序以确定分别由signed及unsigned限定的char、short、int与long类型变量的取值范围。
采用打印标准头文件中的相应值以及直接计算两种方式实现*/
int main() {
    /* ========== 方法一：从标准头文件 <limits.h> 中读取 ========== */
    printf("signed char: %d ~ %d\n",SCHAR_MIN,SCHAR_MIN);
    printf("unsigned char: 0 ~ %d\n",UCHAR_MAX);
    printf("signed short: %d ~ %d\n",SHRT_MIN,SHRT_MAX);
    printf("unsigned short: 0 ~ %d\n",USHRT_MAX);
    printf("signed int: %d ~ %d\n",INT_MIN,INT_MAX);
    printf("unsigned int: 0 ~ %u\n",UINT_MAX); // int 32位
    printf("signed long: %ld ~ %ld\n",LONG_MIN,LONG_MAX);
    printf("unsigned long: 0 ~ %lu\n\n",ULONG_MAX);// long 32位
    /* ========== 方法二：直接计算（基于位运算，假设采用补码表示） ========== */
    /* char */
    unsigned char uc_max = (unsigned char) ~0;// 全是一
    signed char sc_max = (signed char) (uc_max >> 1);
    signed char sc_min = -sc_max - 1; // 补码最小负值

    printf("signed char: %d ~ %d\n",sc_min,sc_max);
    printf("unsigned char: 0 ~ %d\n",uc_max);

    /* short */
    unsigned short u_shrt_max = (unsigned short) ~0;
    signed short s_shrt_max = (signed short) (u_shrt_max >> 1);
    signed short s_shrt_min = -s_shrt_max - 1;

    printf("signed short: %d ~ %d\n",s_shrt_min,s_shrt_max);
    printf("unsigned short: 0 ~ %d\n",u_shrt_max);
    
    /* int */
    unsigned int u_int_max = (unsigned int) ~0;
    signed int s_int_max = (signed int) (u_int_max >> 1);
    signed int s_int_min = -s_int_max - 1;

    printf("signed int: %d ~ %d\n",s_int_min,s_int_max);
    printf("unsigned int: 0 ~ %u\n",u_int_max); // int 32位

    /* long */
    unsigned long u_long_max = (unsigned long) ~0;
    signed long s_long_max = (signed long) (u_long_max >> 1);
    signed long s_long_min = -s_long_max - 1;

    printf("signed long: %ld ~ %ld\n",s_long_min,s_long_max);
    printf("unsigned long: 0 ~ %lu\n\n",u_long_max);// long 32位
    return 0;
}