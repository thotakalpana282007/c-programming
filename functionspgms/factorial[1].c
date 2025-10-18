#include<stdio.h>
int factorial(int);
int factorial(int x)
{
	if(x==0)
	return 1;
	else;
	return x*factorial(x-1);
}
int main()
{
	int facto,num;
	printf("Enter the number:");
	scanf("%d",&num);
	facto=factorial(num);
	printf("The factorial of the number is: %d",facto);
	return 0;
}
