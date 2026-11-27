#include<stdio.h>
int main()
{
    int a,b,c,ch;
    printf("Enter the values for a & b\n");
    scanf("%d %d",&a,&b);
    while(1) {
        printf("MENU OPTIONS\n");
        printf("*****************\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. modules\n");
        printf("6. Exit\n");
        printf("\n");
        printf("Enter your choice: ");
        scanf("%d",&ch);
        switch(ch) {
            case 1:
                c=a+b;
                printf("Addition of %d and %d is %d\n",a,b,c);

                break;
            case 2:
                c=a-b;
                printf("Subtraction of %d and %d is %d\n",a,b,c);
                break;
            case 3:
                c=a*b;
                printf("Multiplication of %d and %d is %d\n",a,b,c);
                break;
            case 4:
                c=a/b;
                printf("Division of %d and %d is %d\n",a,b,c);
                break;
            case 5:
                c=a%b;
                printf("Modules of %d and %d is %d\n",a,b,c);
                break;
            case 6:
            printf("Exiting the program. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }

    }

}