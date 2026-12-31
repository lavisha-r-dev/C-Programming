#include<stdio.h>
void main()
{
	int i,n,x=0;
	printf("Enter the number :- ");
	scanf("%d",&n);
	for(i=1;i<n;i++)
	{
		if (n%i==0)
		{
			x=x+i;
		}
	}
	if(x==n)
		printf("Number is perfect");
	else
		printf("Number is not perfect");
}
