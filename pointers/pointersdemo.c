#include<stdio.h>
int main()
{
	int a[5]={1,2,3,4,5};
	int *p=a;
	printf("%u,%d",(p+4),*(p+4));
	return 0;
}
