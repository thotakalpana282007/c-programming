#include<stdio.h>
int main()
{
	int a[10][10],m,n,c[10][10];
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
		for(i=0;i<m;i++)
		{
		for(j=0;j<n;j++)
		{ c[j][i]=a[i][j];
		}
	}
	printf("resultant elements are:\n");
	for(i=0;i<n;i++)
{
		for(j=0;j<n;j++)
		{
		   printf("%d ",c[i][j]);
		}
			   printf("\n");
	}
}
else
{printf("please enter square matrix");
}
return 0;
}

