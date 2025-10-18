#include<stdio.h>
int main()
{
	int a[20][20],i,t=0,n,j,m;
	scanf("%d%d",&n,&m);
	printf("enter %d elements:",m*n);
	if(m==n){
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			if(i==j)
			{
				t=t+a[i][j];
			}
		}
	}
}
	printf("%d",t);
}
