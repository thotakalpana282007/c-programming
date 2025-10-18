#include<stdio.h>
#include<string.h>
int main()
{
   char s1[100],s2[100];
   int length,d;
   printf("enter any string:");
   scanf("%[^\n]",&s1);
   length=strlen(s1);
   printf("length of the string is=%d\n",length);
   strcpy(s2,s1);
   printf("copied string is %s\n",s2);
   strrev(s1);
   printf("the reverse string is %s\n",s1);
   strcat(s1,s2);
   printf("adding string is %s\n",s1);
   d=strcmp(s1,s2);
   printf("difference is %d\n",d);
   if(d==0)
   {
   	printf("two strings are same"); 
   }
   else
   {
   	printf("two strings are not same");
   }
   
   

	
}
