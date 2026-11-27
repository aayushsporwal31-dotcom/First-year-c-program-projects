#include<stdio.h>
int main()
{
    int choice;
    float n1=5,n2,result;
    printf("enter first number : \n");
    scanf("%f", &n1);
    printf("input second number :\n");
    scanf("%f", &n2);
    printf(" write 1 for addition \n write 2 for subtraction \n write 3 for multiplication \n write 4 for division \n write 5 for modulo division \n write 6 for factorial\n");
    scanf("%d", &choice);
// switch cases
        switch (choice)
{
        case 1:
            result= n1+n2;
            break;
        case 2:
            result= n1-n2;
            break;
        case 3:
            result= n1*n2;
            break;
        case 4:
            result= n1/n2;
            break;
        case 5:
            result=(int) n1%(int) n2;
            break;
        case 6:
           if(n1>=0)
           {
            int i=1;
            result=1;
            while(i<=n1)
            {
                result = result*i;
                i++;
            }
        break;
        }
        else if(n1<0)
        {
            printf("factorial of negative numbers not possible");
            return 0;
        }
        default:
            printf("give valid input \n");
            return 0;
}
        printf("your answer is %.2f \n",result);
        return 0;
}
