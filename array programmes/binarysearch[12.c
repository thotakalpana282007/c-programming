#include<stdio.h>
int main()
{
	int a[20],n,i,flag=0,mid,pos=1,key,left,right;
	printf("enter size of an array:");
	scanf("%d",&n);
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
    }
    printf("enter element to be search:\n");
    scanf("%d",&key);
    left=0;
    right=n-1;
    while (left<=right)
    {
	mid=(left+right)/2;
    if(a[mid]==key)
    {flag=1;
    pos=mid+1;
     break;
	}
    else if(key<a[mid])
	{right=mid-1;
	}
	else
	{left=mid+1;
	}
}
     if(flag=0)
     {printf("element not found");
	 }
	 else{   printf("element %d found at %d position\n",key,pos);
	 }

	return 0;
}

