#include<stdio.h>
int main()
{
	int a[10][10],i,j,n,m;
	int t=0;
	scanf("%d%d",&m,&n);
	if(m==n)
	{
		printf("enter %d elements",m*n);
		for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
			{
				scanf("%d",&a[i][j]);
			}
			printf("\n");
		}
		for(i=0;i<n;i++)
		{
			for(j=0;j<n;j++)
			{if(i==j){
				t=t+a[i][j];}
			}
		}
		printf("%d",t);
	}
	else
	{
		printf("please enter a square matrix only");
	}
}
