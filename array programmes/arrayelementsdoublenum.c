//to print array elements
#include<stdio.h>
int main()

{
	int a[2],i,n;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
	}
	printf("array elements are:");
	for(i=0;i<n;i++)
	{printf("a[%d]=%d\n",i,a[i]);
	}
	return 0;
                  	
}
