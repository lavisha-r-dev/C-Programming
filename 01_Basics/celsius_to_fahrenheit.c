#include<stdio.h>
int main()
{
	float c,fahrenheit;
	printf("Enter value of celsius : ");
	scanf("%f",&c);
	
	fahrenheit = (9.0/5.0*c)+32;
	
	printf("Celsius to fahrenheit : %.2f",fahrenheit);
	return 0;
}
