#include<stdio.h>
int main()
{
    int x,y;
    float profit;
    scanf("%d %d",&x,&y);
    profit = (float)(y-x)/x*100;
    printf("%.2f",profit);
    return 0;
}
