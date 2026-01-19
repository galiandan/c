#include <stdio.h>

int main()
{
    int min,max;
    int number,answer;
    printf("请输入范围");
    scanf("%d%d",&min,&max);
    printf("请输入一个%d到%d之间的数字(答案)",min,max);
    scanf("%d",&answer);
    do
    {
        printf("输入数字");
        scanf("%d",&number);

        if(number > max || number < min)
        {
            printf("ERROR!");
            continue;
        }

        if(number == answer)
        {
            printf("恭喜你答对了！");
            break;
        }

        if(number > answer)printf("大了");
        if(number < answer)printf("小了");
    }while(number != answer);
}