//count no.of vowels in a string
#include<stdio.h>
int main()
{
 int a[10][10],t[10][10];
 int m,n,i,j;
 scanf("%d%d",&m,&n);
 for(i=0;i<m;i++)
 {
 	for(j=0;j<n;j++)
 	{
 		scanf("%d",&a[i][j]);
	 }
 }
 for(i=0;i<m;i++)
 {
 	for(j=0;j<n;j++)
 	{
 		t[j][i]=a[i][j];
	 }
 }
 for(i=0;i<n;i++)
 {
 	for(j=0;j<m;j++)
 	{
 		printf("%d",t[i][j]);
	 }
 }
}
