#include<stdio.h>
int main()
{
	float units,bill;
	printf("Enter the units");
	scanf("%f",&units);
	if (units<=100)  
	{
		bill=units*2;
		printf("Electricity bill is = %.2f",bill);
	}
	else if (units>100 && units<200)	
	{
		bill=units*4;
	    printf("Electricity bill is = %.2f",bill);
	}
	else if(units>200 && units<300)
	{
		bill=units*6;
		printf("Electricity bill is = %.2f",bill);
	}
	else if (units>300)
	{
		bill=units*7;
		printf("Electricity bill is = %.2f",bill);
	}
	return 0;
}
