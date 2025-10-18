//to print array elements
#include<stdio.h>
int main()

{
	int a[20],i,n,pos,key;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
 }
     printf("enter element to be insert:\n");
     scanf("%d",&key);
     printf("enter which position u can inserted:\n");
     scanf("%d",&pos);
     n=n+1;
     for(i=n;i>=pos;i--)
     {a[i]=a[i-1];
	 }
	 a[i]=key;
	 printf("elements after insertion:\n");
	 for(i=0;i<n;i++)
	 {printf("a[%d]=%d\n",i,a[i]);
	 }
	 return 0;}
