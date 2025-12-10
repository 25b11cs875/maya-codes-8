#include<stdio.h>
int main()
{
    int x,y;
    float loss;
    scanf("%d %d",&x,&y);
    loss = (float)(x-y)/x*100;
    printf("%.2f",loss);
    return 0;
    
}
