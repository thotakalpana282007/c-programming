//compare a string without using strcmp
#include<stdio.h>
int main()
{
	char s1[100],s2[100];
	int flag=0,i;
	printf("enter s1 and s2 strings:\n");
    gets(s1);
    gets(s2);
	for(i=0;s1[i]!='\0'||s2[i]!='\0';i++)
	{
		if(s1[i]!=s2[i])
		{
			flag=1;
			break;
		}
	}
	if(flag==1)
	{
		printf("Two srings are not same");
	}
	else
	{
		printf("Two strings are same");
	}
	return 0;
}

