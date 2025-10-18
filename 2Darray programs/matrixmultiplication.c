#include<stdio.h>
int main()
{
	int a[10][10],m,n,p,q,b[10][10],c[10][10],k;
	int i,j;
	printf("Enter no.of rows and columns of A:");
	scanf("%d%d",&m,&n);
	printf("Enter no.of rows and columns of B:");
	scanf("%d%d",&p,&q);
	if(n==p){
	printf("Enter %d elements\n",m*n);

		for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{scanf("%d",&a[i][j]);
		}	
	}
		printf("Enter %d elements\n",p*q);
	
	
			for(i=0;i<p;i++)
	{
		for(j=0;j<q;j++)
		{scanf("%d",&b[i][j]);
		}	
	}
		for(i=0;i<m;i++)
		{
		for(j=0;j<q;j++)
		{ 
		c[i][j]=0;
		for(k=0;k<n;k++){
		 c[i][j]=c[i][j]+a[i][k]*b[k][j];}
		}
	}
	printf("c matrix is:\n");
	for(i=0;i<m;i++)
{
		for(j=0;j<q;j++)
		{
		   printf("%d ",c[i][j]);
		}
			printf("\n");
	}
}
else
{printf("multiplication is not possible");
}
return 0;
}

