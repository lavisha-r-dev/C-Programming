#include<stdio.h>
int main()
{
	int a,b,addition,subtraction,multiplication;
	float division;
	printf("Enter the value of a : ");
	scanf("%d",&a);
	printf("Enter the value of b : ");
	scanf("%d",&b);
	addition=a+b;
	subtraction=a-b;
	multiplication=a*b;
	division=a/b;
	printf("Addition is = %d\n",addition);
	printf("Subtraction is = %d\n",subtraction);
	printf("Multiplication is = %d\n",multiplication);
	printf("Division is = %.2f",division);
	return 0;
}
