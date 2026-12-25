#include<stdio.h>
int main()
{
    int ch,a,b, sum, sub, pro; 
    float div;

    printf("Enter 1 for Addition \n");
    printf("Enter 2 for Substraction \n");
    printf("Enter 3 for Multiplication \n");
    printf("Enter 4 for Division \n");

    printf("Enter your choice \n");
    scanf("%d",&ch);

    printf("Enter two numbers \n");
    scanf("%d %d",&a,&b);

    switch(ch)
    {
        case 1:
            sum=a+b;
            printf("Addition= %d \n",sum);
            break;

        case 2:
            sub=a-b;
            printf("Substraction= %d \n",sub);
            break;

        case 3:
            pro=a*b;
            printf("Multiplication= %d \n",pro);
            break; 

        case 4:
            if(b!=0)
            {
                div=a/b;
                printf("Division= %.2f \n",div);
            }
            else
            {
                printf("Zero Division error");
            }
            break;

        default:
            printf("Wrong choice");
    }
    return 0;
}