#include<stdio.h>
int main()
{   char s[100];
	int count=0,i,digit=0;
	printf("Enter any string:");
	scanf("%[^\n]",s);
	for(i=0;s[i]!='\0';i++)
	{ 
	  if(s[i]=='1')
	  {
	  	count++;
	}
	else if(s[i]=='2')
	{
		digit++;
		}	
	}
	printf("%d",count);
	printf("%d",digit);
	
}
