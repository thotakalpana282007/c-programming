#include<stdio.h>
int main()
{
	int a[10][10],m,n,t=0;
	int i,j;
	printf("Enter no.of rows and columns of A:");
	scanf("%d%d",&m,&n);
	if(m==n){
	printf("Enter %d elements\n",m*n);
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{scanf("%d",&a[i][j]);
		}	
	}
	printf("trace elements are:\n");
	for(i=0;i<m;i++)
{
		for(j=0;j<n;j++)
		{
		   printf("%d",a[i][j]);
		}
	}
	for(i=0;i<m;i++)
{
		for(j=0;j<n;j++)
		{
		   if(i==j)
		   t=t+a[i][j];
		}
	}
	printf("trace elements are %d",t);
	} 
else
{printf("please enter square matrix");
}
return 0;
}

