#include<stdio.h>
int main()
{
  int a,b,x;
  float s;
  printf("Enter the values of a,b,c");
    scanf("%d %d %d",&a,&b,&x);
    s=(a*x+b)/(a*x-b);
    printf("The value of s=%f",s);
    return 0;
}  