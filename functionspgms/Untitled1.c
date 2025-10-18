#include<stdio.h>
#include<math.h>
int main()
{
  float p,t,r,n,ci;
  scanf("%f%f%f%f",&n,&p,&t,&r);
  ci=p*(pow(1+r/(n*100.0),n*t));
  printf("%f",ci);	
}
