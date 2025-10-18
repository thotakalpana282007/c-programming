#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n,i,flag=1;
	cin>>n;
	for(i=2;i<=n/2;i++)
	{
		if(n%i==0)
		{
			flag=0;
			break;
		}
	}
	if(flag==1)
	cout<<"prime";
	else
	cout<<"not prime";
	return 0;
}
