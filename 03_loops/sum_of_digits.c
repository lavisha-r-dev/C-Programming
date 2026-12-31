#include<stdio.h>
void main()
{
	int n,rem,sum;
	printf("Enter the number :- ");
	scanf("%d",&n);
	while(n>0)
	{
		rem=n%10;
		sum=sum+rem;
		n=n/10;
	}
	printf("Sum of numbers :- %d",sum);
}
