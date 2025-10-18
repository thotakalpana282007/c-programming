#include<stdio.h>
#include<math.h>
int main()
{
 int n,t,digit=0,s=0,r;
 scanf("%d",&n);
 t=n;
 while(t>0)
 {
 	r=t%10;
 	digit=digit+1;
 	t=t/10;
 }
 t=n;
 while(t>0)
 {
 	r=t%10;
 	s=s+pow(r,digit);
 	t=t/10;
 }
 if(n==s)
 {
 	printf("armstorng");
 }
 else
 {
 	printf("not a armstrong");
 }	
}
