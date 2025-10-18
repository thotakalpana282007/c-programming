//to print array elements
#include<stdio.h>
int main()

{
	int a[20],i,n,t;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
 }
     printf("elements before reverse:");
     for(i=0;i<n;i++)
     {printf("%d\n",a[i]);
	 }
	 for(i=0;i<n/2;i++)
	 {
	 	t=a[i];
	 	a[i]=a[n-1-i]; //logic for reverse of an array elements
	 	a[n-1-i]=t;
	 }
	 printf("elements after reverse:");
	 for(i=0;i<n;i++)
	 {printf("%d\n",a[i]);
	 }
	 return 0;
}
