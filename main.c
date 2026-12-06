#include <stdio.h>
int main(void)
{
    int limit;
    /* 1からlimitまでのうち、3の倍数でも5の倍数でもない数の合計を保持する */
    long sum=0;
    scanf("%d",&limit);
    /* 負の数が入力された場合はNGを表示して終了する */
    if(limit<0)
    {
        printf("NG");
        return 0;
    }
    /* 1からlimitまで順に調べ、3の倍数と5の倍数を除外して数え上げる（加算する） */
    for(int current=1;;current++)
    {
        if(current>limit)break;
        if(current%3==0||current%5==0)
        continue;
        sum+=current;
    }
    printf("%ld",sum);
    return 0;
}