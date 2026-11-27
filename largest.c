#include<stdio.h>
int main()
{
    int a,b,c,d,l1,l2,l3;
    printf("Enter the numbers");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    l1=(a>b)?a:b;
    l2=(c>d)?c:d;
    l3=(l1>l2)?l1:l2;
    printf("The largest number is %d",l3);
    return 0;
}