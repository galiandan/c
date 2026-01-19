#include <stdio.h>

int main()
{
	int n;
	scanf("%d", &n);
	char character = 'A';
	for (int i = 1; i <= n; i++)
	{
		for(int space=1;space <= n - i; space++)
		{
			printf(" ");
		}
		for(int j=1;j <= 2*i-1; j++)
		{
			if(j==1||j==2*i-1||i==n)
			{
				printf("%c",character);
			}
			else
			{
				printf(" ");
			}
		}
		character++;
		printf("\n");
	}	
}


//#include <stdio.h>
//
//int main() {
//    int n;
//    char current_char = 'A';
//
//    printf("请输入金字塔的行数: ");
//    scanf("%d", &n);
//
//    for (int i = 1; i <= n; i++) 
//	{
//        for (int space = 1; space <= n - i; space++) 
//		{
//            printf(" ");
//        }
//
//        for (int j = 1; j <= 2 * i - 1; j++) 
//		{
//            if (j == 1 || j == 2 * i - 1 || i == n)
//			{
//                printf("%c", current_char);
//            }
//            else
//			{
//                printf(" ");
//            }
//        }
//
//        current_char++;  // 更新到下一个字符
//        printf("\n");    // 换行
//    }
//
//    return 0;
//}