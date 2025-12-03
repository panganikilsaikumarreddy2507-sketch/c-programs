#include<stdio.h>
int main()
{
    int units;
    float b;
    scanf("%d",&units);
    if(units<=199)
    {
        b=units*1.20;
    }
    else if(units>=200&&u<400)
    {
        b=u*1.50;
    }
    else if(units>=400&&u<600)
    {
        b=u*1.80;
    }
    else if(units>=600)
    {
        b=units*2.00;
    }
    if(b>400)
    {
        b=b+(b*0.15);
    }
    else if(b<400)
    {
        b=b+100;
    }
    printf("%.2f",b);
    return 0;
}