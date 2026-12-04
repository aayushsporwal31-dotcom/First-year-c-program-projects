# First-year-c-program-projects
c program projects done in first year
//ncr calculator
#include<stdio.h>
int main()
{
    unsigned long long int i,n,r,f1=1,f2=1,f3=1,ncr,a,j;
    n=13;
    r=1;
    if(n>=r)
    {
    for(i=1;i<=n;i++)
    {
        f1=f1*i;
    }
    for(j=1;j<=r;j++)
    {
        f2=f2*j;
    }
    for(a=(n-j+1);a>=1;a--)
    {

        f3=f3*a;
    }
}
    else
    {
        printf("ncr not defined");
        return 0;

    }
    int d=f2*f3;
    ncr=f1/d;
    printf("results are: \n");
    printf("%llu \n",ncr);
    printf("%llu \n",f1);
    printf("%llu \n",f2);
    printf("%llu \n",f3);
    return 0;
}
