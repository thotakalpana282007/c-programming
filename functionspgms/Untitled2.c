#include<stdio.h>
int main()
{ 
   int a=0,b=1,c,n,i;
   scanf("%d",&n);
   printf("%d ",a);
   for(i=1;i<=n;i++)
   {
   	c=a+b;
   	printf("%d ",c);
   	a=b;
   	b=c;
   }
   
}
