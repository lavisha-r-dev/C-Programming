//Print a Series by Dividing Each Term by 2
#include<stdio.h>
void main()
{
	float n,i,a=100;
	printf("Enter a number :- ");
	scanf("%f",&n);
	for(i=1;i<=n;i++)
	{
		printf("%.2f ",a);
		a=a/2;
	}
}
