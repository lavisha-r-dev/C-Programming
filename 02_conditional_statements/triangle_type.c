#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the value of a : ");
	scanf("%d",&a);
	printf("Enter the value of b : ");
	scanf("%d",&b);
	printf("Enter the value of c : ");
	scanf("%d",&c);
	if (a==b && a==c)
	{
		printf("Traingle is equilateral");
	}
	else if (b==a||a==c||c==b)
	{
		printf("Traingle is isoceles");
	}
	else
	{
		printf("Traingle is scalene");
	}
	return 0;
}
