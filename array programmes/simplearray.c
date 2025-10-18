#include<stdio.h>
int main()
{
	int a[4]={1,2,3,4};
	int i;
	for(i=0;i<4;i++)
	{
	 printf("%d,%u\n",a[i],&a[i]);	
	}
}
