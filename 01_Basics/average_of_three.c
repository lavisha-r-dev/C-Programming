#include<stdio.h>
int main()
{
	float a,b,c,average;
	printf("Enter the value of a : ");
	scanf("%f",&a);
	printf("Enter the value of b : ");
	scanf("%f",&b);
	printf("Enter the value of c : ");
	scanf("%f",&c);
	
	average = (a+b+c)/3;
	
	printf("Average of three numbers is : %.2f",average);
	return 0;
}
