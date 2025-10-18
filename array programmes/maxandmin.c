//max and min elements in array
#include<stdio.h>
int main()
{
	int a[20],n,i,max,min,max_pos,min_pos;
	printf("enter size of an array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{scanf("%d",&a[i]);
	}
	max=0;
	min=0;
	max_pos=min_pos=a[0];
	for(i=0;i<n;i++)
	{if(a[i]>max){
	  max=a[i];
	  max_pos=i+1;}
	  if(a[i]<min){
	  min=a[i];
	  min_pos=i+1;}
	}
	printf("maximum element is %d\n",max);
	printf("max_position is %d\n",max_pos);
    printf("manimum element is %d\n",min);
	printf("min_position is %d\n",min_pos);
	
}
