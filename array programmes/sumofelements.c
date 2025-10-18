//to print array elements
#include<stdio.h>
int main()

{
	int a[20],i,n,s;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
		}
		s=0;
	for(i=0;i<n;i++)
	{s=s+a[i];
	}
	printf("the sum elements are:%d",s);
	return 0;
                  	
}
