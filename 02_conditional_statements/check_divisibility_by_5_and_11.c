#include<stdio.h>
int main()
{
	int number;
	printf("Enter a number : ");
	scanf("%d",&number);
	if (number%5==0)
	{
		printf("number is divisible");
	}
	else if (number%11==0)
	{
		printf("number is divisible");
	}
	else
	{
		printf("number is not divisible");
	}
	return 0;
}
