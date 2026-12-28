#include <stdio.h>
#include <windows.h>
// 头文件<limits.h> 定义了一些表示整型大小的常量
#include <limits.h>

int main() 
{
    SetConsoleCP(CP_UTF8);      // 设置输入编码为 UTF-8
    SetConsoleOutputCP(CP_UTF8); // 设置输出编码为 UTF-8
    // char类型的位数
    int cl = CHAR_BIT;
    printf("char类型的位数：%d\n",cl);
    // char类型的最大值
    char char_max = CHAR_MAX;
    printf("char类型的最大值：%d\n",char_max);
    // char类型的最小值
    char char_min = CHAR_MIN;
    printf("char类型的最小值: %d\n",char_min);
    // int类型的最大值 32位
    int int_max = INT_MAX;
    printf("int类型的最小值: %d\n",int_max);
    // int类型的最小值 
    int int_min = INT_MIN;
    printf("int类型的最小值: %d\n",int_min);
    // long类型的最大值 32位
    long long_max = LONG_MAX;
    printf("long类型的最大值: %ld\n",long_max);
    long long_min = LONG_MIN;
    printf("long类型的最小值: %ld\n",long_min);
    return 0;
}
