#include <stdio.h>

int main()
{
   int a[10],b,c=0,e;
   scanf("%d",&b);
   for(int i=0;i<b;i++){
       scanf("%d",&a[i]);
       c=c+1;
   }
   e=c;
   while(e>0){
       int z;
   for(int j=0;j<c;j++){
       if(a[j]>a[j+1]){
           z=a[j+1];
           a[j+1]=a[j];
           a[j]=z;
           
       }
   }e--;
       
   }
   printf("%d",a[c-2]);
   

    return 0;
}