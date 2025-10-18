#include<stdio.h>
int main()
{
	int a[20],i,n,left,right,mid,pos,key,flag=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&key);
	left=0;
	right=n-1;
	while(left<=right)
	{
		mid=(right+left)/2;
		if(key==a[mid])
		{
		 flag=1;
		 pos=mid+1;
		 break;	
		}
		else if(key<a[mid])
		{
			right=mid-1;
		}
		else
		{
			left=mid+1;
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

