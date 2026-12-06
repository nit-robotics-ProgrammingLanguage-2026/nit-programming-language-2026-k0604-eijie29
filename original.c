#include <stdio.h>
int main(void)
{
    int limit;
    long sum=0;
    scanf("%d",&limit);
    if(limit<0)
    {
        printf("NG");
        return 0;
    }
    for(int current=1;;current++)
    {
        if(current>limit)break;
        if(current%3==0||current%5==0)
        continue;
        sum+=current;
    printf("%ld",sum);
    return 0;
}
}