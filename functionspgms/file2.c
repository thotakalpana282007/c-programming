#include<stdio.h>
#include"file1.c"
extern int n;
void abc();
int main()
{
	abc();
	printf("%d",n);
}
