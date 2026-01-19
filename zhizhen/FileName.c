//冒泡法给数组排序

//#include <stdio.h>
//
//int main()
//{
//	int a[10],t;
//	for (int n = 0; n < 10; n++)
//	{
//		scanf("%d", &a[n]);
//	}
//	for (int i = 0; i < 9; i++)
//	{
//		for (int j = 0; j < 9 - i; j++)
//		{
//			if (a[j] > a[j + 1])
//			{
//				t = a[j];
//				a[j] = a[j + 1];
//				a[j + 1] = t;
//			}
//		}
//	}
//	for (int b = 0; b < 10; b++)
//	{
//		printf("%d  ", a[b]);
//	}
//}




//求二维数组的最大值

//#include <stdio.h>
//int main()
//{
//	int i, j, row = 0, colum = 0, max;
//	int a[3][4] = { { 1, 2, 3, 4 }, { 9, 8, 7, 6 }, { -10, 10, -5, 2 } };
//	max = a[0][0];
//	for (int n = 0; n < 3; n++)
//	{
//		for (int b = 0; b < 4; b++)
//		{
//			if (a[n][b] > max)
//			{
//				max = a[n][b];
//				colum = b;
//				row = b;
//			}
//		}
//	}
//	printf("%d", max);
//}


//#include <stdio.h>
//int main()
//{
//	char s[] = "helloworld";
//	printf("%s", s);
//}



//#include <stdio.h>
//int main()
//{
//	int str[] = { 1,3,4,56,7,5, };
//	for (int i = 0; i < sizeof(str) / sizeof(str[0]); i++)
//	{
//		printf("%d\n", str[i]);
//	}
//}


//#include <stdio.h>
//int main()
//{
//	int a[10] = { 12,13,14,1,2,3,4,5,6,7 };
//	int* p = a;
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d\n", *(p + i));
//	}
//}

//#include <stdio.h>
//void exchange(int *a,int n);
//int main()
//{
//	int a[5] = { 1,2,3,4,5 };
//	exchange(a, 5);
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", a[i]);
//	}
//}
//void exchange(int *a,int n)
//{
//	int temp, i, j, m = (n - 1) / 2;
//	for (i = 0; i <= m; i++)
//	{
//		j = n - 1 - i;
//		temp = a[i];
//		a[i] = a[j];
//		a[j] = temp;
//	}
//}


//#include <stdio.h>
//int max(int a, int b)
//{
//	int max = a;
//	if (a < b)max = b;
//	return max;
//}
//
//int min(int a, int b)
//{
//	int min = a;
//	if (a > b)min = b;
//	return min;
//}
//
//int main()
//{
//	int a, b;
//	int d;
//	scanf("%d%d%d", &a,&b,&d);
//	if (d == 1)
//	{
//		int c = max(a, b);
//		printf("%d", c);
//	}
//	if (d == 0)
//	{
//		int e = min(a, b);
//		printf("%d", e);
//	}
//
//}

//#include <stdio.h>
//int max(int a, int b)
//{
//	int max = a;
//	if (a < b)max = b;
//	return max;
//}
//int min(int a, int b)
//{
//	int min = a;
//	if (a > b)min = b;
//	return min;
//}
//int add(int a, int b)
//{
//	int sum = a + b;
//	return sum;
//}
//int fun(int a, int b, int (*p)(int, int))
//{
//	int n = (*p)(a, b);
//	return n;
//}
//int main()
//{
//	int n,fin=0,a=34,b=-21;
//	int* p;
//	p = &fin;
//	scanf("%d", &n);
//	if (n == 1)*p = fun(a, b, max);
//	if (n == 2)*p = fun(a, b, min);
//	if (n == 3)*p = fun(a, b, add);
//	printf("\n%d\n", *p);
//}


//#include<stdio.h>
//#define STRLEN 80
//
//// 返回字符串 s 中空格的数量
//int count_sp(const char* s);
//
//int main(void)
//{
//    char s[STRLEN + 1];
//    // 输入字符串
//    gets(s);
//    // 输出字符串及其空格数
//    printf("%s\n%d\n", s, count_sp(s));
//    return 0;
//}
//int count_sp(const char* s)
//{
//    int sum = 0;
//    while (*s != '\0')
//    {
//        if (*s == ' ')sum++;
//        s++;
//    }
//    return sum;
//}


//#include <stdio.h>
//#include <string.h>
//
//int main()
//{
//    int repeat;
//    int i, j;
//    char input_str[80];
//
//    // 定义一个指针数组，存储星期字符串
//    // 使用 const char * 防止字符串内容被修改
//    const char* days[] =
//    {
//        "Sunday",
//        "Monday",
//        "Tuesday",
//        "Wednesday",
//        "Thursday",
//        "Friday",
//        "Saturday"
//    };
//
//    // 输入 repeat 次数
//    if (scanf("%d", &repeat) != 1)
//    {
//        return 0;
//    }
//
//    // 执行 repeat 次循环
//    for (i = 0; i < repeat; i++)
//    {
//        // 输入待查找的字符串
//        scanf("%s", input_str);
//
//        int result = -1;
//
//        // 遍历指针数组进行查找
//        for (j = 0; j < 7; j++)
//        {
//            // 使用 strcmp 比较字符串，返回 0 表示相等
//            if (strcmp(input_str, days[j]) == 0)
//            {
//                // 题目示例中 Tuesday 输出 3，Sunday 是第一个
//                // 数组索引是从 0 开始的，所以需要 +1
//                result = j + 1;
//                break;
//            }
//        }
//
//        // 输出结果
//        printf("%d\n", result);
//    }
//
//    return 0;
//}


#include <stdio.h>

void max_row(int (*arr)[20], int m, int n);

int main(void)
{
    int m, n;
    int hang, lie, juZhen[20][20];

    scanf("%d%d", &m, &n);

    for (hang = 0; hang < m; hang++)
    {
        for (lie = 0; lie < n; lie++)
        {
            scanf("%d", &juZhen[hang][lie]);
        }
    }
    max_row(juZhen, m, n);
    return 0;
}

void max_row(int (*arr)[20], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        int max = arr[i][0];
        for (int j = 1; j < n; j++)
        {
            if (arr[i][j] > max)
                max = arr[i][j];
        }
        printf("The max in line %d is:%d\n", i + 1, max);
    }
}
