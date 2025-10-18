#include<stdio.h>
int main()
{
	int a[100],i,n,key,pos=1,flag;
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter element to be search:");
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
	{
		printf("element %d found at %d position",key,pos);
	}
	else
	{
		printf("element not found");
		
		
	}
}
