#include<stdio.h>
int main()

{
	int a[20],i,n,flag=0,pos,key;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
 }
     printf("enter element to be search:\n");
     scanf("%d",&key);
     flag=0;
     for(i=0;i<n;i++)
     {
     	if(key==a[i])
     	{
     		flag=1;
     		pos=i+1;
     		break;
		 }
	}
	if(flag==1)
	{printf("element %d found at %d\n",key,pos);
	}
	else
	{printf("element %d not found.",key);
	}
	return 0;
	 }
