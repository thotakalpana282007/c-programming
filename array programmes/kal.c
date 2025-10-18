#include<stdio.h>
#include<math.h>
int main()
{
  int a,b,c,disc;
  scanf("%d%d%d",&a,&b,&c);
  disc=b*b-4*a*c;
  float r1,r2;
  if(disc==0)
  {
  	printf("roots are real & equal");
  	r1=r2=-b/(2*a);
  }
  else if(disc>0)
  {
  	printf("roots are real & distinct");
  	r1=(-b+sqrt(disc))/(2*a);
  	r1=(-b-sqrt(disc))/(2*a);	
  }
  else
  {
  	printf("roots are imaginary");
  }
}
