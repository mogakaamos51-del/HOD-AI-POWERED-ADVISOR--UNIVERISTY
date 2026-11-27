#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float disc,root1,root2;
    float img,real;
    printf("Enter the coefficients a, b and c:\n");
    scanf("%d %d %d",&a,&b,&c);
    disc=b*b-4*a*c;
    if(disc>0)
    {
        root1=(-b+sqrt(disc))/(2*a);
        root2=(-b-sqrt(disc))/(2*a);
        printf("The roots are %f and %f",root1,root2);
    }
    else if(disc==0)
    {
        root1=-b/(2*a);
        printf("The root is %f",root1);
    }
    else
    {
        real=-b/(2*a);
        img=sqrt(-disc)/(2*a);
        printf("The roots are %f+%fi and %f-%fi",real,img,real,img);
    }
    return 0;
}