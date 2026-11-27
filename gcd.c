#include<stdio.h>
int gcdrecursive(int m, int n,  int b)
{
    if(n>m)
    return     gcdrecursive(n,m);
    if(n==0)
    return m;
    else
    return gcdrecursive(m%n,n);
}
void main()
{
    int a, b,igcd;
    printf("enter two number whose gcd is not not found:");
    scanf("%d%d",&a,&b);
    printf("the gcd of %d and %d is %d",a,b,igcd);

}