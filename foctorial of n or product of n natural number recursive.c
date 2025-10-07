#include <stdio.h>
int main()
{
    int n;
    printf("enter a number");
    scanf("%d",&n);
    printf("%d",sum(n));
}
int sum(n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return n*sum(n-1);
    }
}
