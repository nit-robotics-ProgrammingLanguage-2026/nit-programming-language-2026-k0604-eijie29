#include <stdio.h>
int main(void)
{
    int ai;
    long si=0;
    scanf("%d",&ai);
    if(ai<0)
    {
        printf("NG");
        return 0;
    }
    for(int ia=1;;ia++)
    {
        if(ia>ai)break;
        if(ia%3==0||ia%5==0)
        continue;
        si+=ia;
    printf("%ld",si);
    return 0;
}
}