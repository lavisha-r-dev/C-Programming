#include<stdio.h>
void main()
{
	int a,fact=1;
	printf("Enter a number :- ");
	scanf("%d",&a);
    if(a<0)
	{
		printf("Factorial is not defined");
	}
	else
	{
		for(int i=1;i<=a;i++)
		{
		    fact=fact*i;
		}
			printf("Factorial :- %d",fact);
	}
}
