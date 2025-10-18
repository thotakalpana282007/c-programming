//to print array elements
#include<stdio.h>
int main()

{
	int a[20],i,n,x;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	x=2;
	for(i=0;i<n;i++)
	{a[i]=x;
	x=x+2;
	}
	printf("array elements are:");
	for(i=0;i<n;i++)
	{printf("a[%d]=%d\n",i,a[i]);
	}
	return 0;
                  	
}
