#include <stdio.h>

/**
 * 打印一行数字图案
 * @param num 当前行要打印的数字值（层数编号）
 * @param max 菱形的最大层数（中心位置的层数）
 * 
 * 算法说明：
 * - 前导空格数 = max - num
 * - 数字个数 = 2 * num - 1
 */
void printLine(int num, int max)
{
    int j;
    
    // 打印前导空格，实现居中对齐
    for (j = 0; j < max - num; j++)
        printf(" ");
    
    // 打印num值，重复(2*num-1)次形成对称图案
    for (j = 0; j < 2 * num - 1; j++)
        printf("%d", num);
    
    printf("\n");
}

int main()
{
    int i, n, max;

    // 读取输入
    if (scanf("%d", &n) != 1)
        return 1;

    // 计算菱形的最大层数（中间行的数字）
    // 例如 n=5 时，max=3；n=3 时，max=2
    max = (n + 1) / 2;

    // ========== 打印上半部分（包括中间的最长行） ==========
    // 数字从 1 递增到 max
    for (i = 1; i <= max; i++)
        printLine(i, max);

    // ========== 打印下半部分（不包括中心行） ==========
    // 数字从 max-1 递减到 1
    for (i = max - 1; i >= 1; i--)
        printLine(i, max);

    return 0;
}