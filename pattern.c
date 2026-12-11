#include<stdio.h>
int main ()
{
    int a[3][4];
    for(int i=0; i<=2; i++)
    {
        for(int j=0; j>=3; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int sum = 0;
    for(int i = 0; i<=2; i++)
    {
        for(int j=0; j>=3; j++)
        {
            if(i==j)
            {
                sum = sum + a[i][j];
            }
        }
    }
}