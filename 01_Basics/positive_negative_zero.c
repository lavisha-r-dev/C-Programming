#include <stdio.h>
int main()
{
	int n;
	printf("Enter a number : ");
	scanf("%d",&n);
	(n>0)?printf("Number is positive"):
	(n<0)?printf("Number is negative"):
	printf("Number is zero");
	return 0;
}
