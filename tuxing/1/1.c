#include <stdio.h>

/**
 * 打印一行星号图案
 * @param layer 当前层数（从1到max）
 * @param max 菱形的最大层数（中心位置的层数）
 * 
 * 算法说明：
 * - 前导空格数 = max - layer
 * - 星号个数 = 2 * layer - 1
 */
void printLine(int layer, int max)
{
    int j;
    
    // 打印前导空格，实现居中对齐
    for (j = 0; j < max - layer; j++)
        printf(" ");
    
    // 打印星号，重复(2*layer-1)次形成对称图案
    for (j = 0; j < 2 * layer - 1; j++)
        printf("*");
    
    printf("\n");
}

// 程序功能：打印高度为 n 的星号菱形图案，总行数等于 n
int main(void)
{
    int i, n, max;
    
    // 读取用户输入的行数 n
    if (scanf("%d", &n) != 1 || n <= 0) 
        return 0;

    // 计算菱形的最大层数（中心行的层数）
    max = (n + 1) / 2;

    // ========== 上半部分：从第 1 层到第 max 层，逐行扩宽 ==========
    for (i = 1; i <= max; i++)
        printLine(i, max);
    
    // ========== 下半部分：镜像对称打印，逐行缩窄 ==========
    // 根据 n 的奇偶性决定下半部分的起始层
    // - 若 n 为奇数：从 max-1 层开始（避免重复打印中心行）
    // - 若 n 为偶数：从 max 层开始（使最宽行出现两次）
    for (i = (n % 2 == 0) ? max : (max - 1); i >= 1; i--)
        printLine(i, max);
    
    return 0;
}