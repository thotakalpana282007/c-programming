#include<stdio.h>
void abc();
extern int n;
void abc()
{ 
   n++;
   printf("%d",n);	
}

