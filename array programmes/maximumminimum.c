#include<stdio.h>
int main()
{
	int a[20],max,min,n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=min=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
		if(a[i]<min)
		{
		    min=a[i];
		}
	}
	printf("maximum element is %d",max);
	printf("minimum element is %d",min);
}
		
