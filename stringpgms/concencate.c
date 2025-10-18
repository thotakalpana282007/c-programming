//write a c program of adding a string without using strrev
#include<stdio.h>
int main()
{
	char a[100],b[100];
	int i,lena,lenb;
	printf("enter a string is:");
	gets(a);
	printf("enter b string is:");
	gets(b);
	lena=0;
	for(i=0;a[i]!='\0';i++)
	{
		lena=lena+1;
    }
    printf("length of string a is %d\n",lena);
	lenb=0;
	for(i=0;b[i]!='\0';i++)
	{
		lenb=lenb+1;
	}
	printf("length of string b is %d\n",lenb);
	for(i=0;i<=lenb;i++)
	{
		a[lena+i]=b[i];
	}
	printf("adding string is : %s",a);
}
