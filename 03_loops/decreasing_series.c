// Print a Series by Decreasing Each Term by 3
#include<stdio.h>
void main()
{
	int a=100,n,i;
	printf("Enter a value :- ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	if(a>0)
	{
		printf("%d ",a);
		a=a-3;
	}
}
