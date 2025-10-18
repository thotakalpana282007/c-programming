#include<stdio.h>
int main()
{
	int a[20],i,n,flag,pos,key;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	scanf("%d",&key);
	pos=1,flag=0;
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
 		printf("%d element found at %d position",key,pos);
	 }
	 else
	 {
	 	printf("%d element not found",key);
	 }
}
