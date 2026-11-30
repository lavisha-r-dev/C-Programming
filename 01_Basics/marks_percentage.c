#include<stdio.h>
int main()
{
	float a,b,c,d,e,percentage;
	printf("Enter marks of maths : ");
	scanf("%f",&a);
	printf("Enter marks of science : ");
	scanf("%f",&b);
	printf("Enter marks of social : ");
	scanf("%f",&c);
	printf("Enter marks of english : ");
	scanf("%f",&d);
	printf("Enter marks of hindi : ");
	scanf("%f",&e);
	
	percentage = (a+b+c+d+e)/5;
	
	printf("Percentage = %.2f",percentage);
	return 0;
}
