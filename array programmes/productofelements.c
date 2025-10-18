//to print array elements
#include<stdio.h>
int main()

{
	int a[20],i,n;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
	}
    printf("the reverse array elements are:");
	for(i=n;i<n;i--)
	{	printf("a[i]=%d",i);
	}

	return 0;
                  	
}
