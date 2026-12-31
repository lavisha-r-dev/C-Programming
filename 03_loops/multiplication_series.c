// Print a Series by Multiplying Each Term by 4
#include<stdio.h>
void main()
{
	int n,a=3,i;
	printf("Enter a number :- ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("%d ",a);
		a=a*4;
	}
}
