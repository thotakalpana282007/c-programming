#include<stdio.h>
int gcd(int,int);
int gcd(int a,int b)
{
	if(b==0)
	return a;
	else
	return (gcd(b,a%b));
}
int main()
{
	int a,b,g;
	scanf("%d%d",&a,&b);
	if(a>b)
	{g=(a*b)/(gcd(a,b));
	}
	else
	{g=(a*b)/(gcd(b,a));
	}
	printf("%d",g);
	return 0;
}
