#include<stdio.h>
int main()

{
	char s[100];
	scanf("%[^\n]",&s);
	int vowel=0,con=0,digit=0;
	int i;
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='O'||s[i]=='U'||s[i]=='I')
		{
			vowel++;
		}
		else if(s[i]>='a'||s[i]>='A'&&s[i]>='z'||s[i]>='Z')
		{
			con++;
		}
		else if(s[i]>='0'&&s[i]<='9')
		{
			digit++;
		}
	}
	printf("vowel=%d",vowel);
	printf("consonant=%d",con);
	printf("digit=%d",digit);
	
}
