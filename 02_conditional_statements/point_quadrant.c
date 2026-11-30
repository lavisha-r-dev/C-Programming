#include<stdio.h>
int main()
{
	float x,y;
	printf("Enter the value of x : ");
	scanf("%f",&x);
	printf("Enter the value of y : ");
	scanf("%f",&y);
	if (x>0&&y>0)
	{
		printf("Points lies on first quadrant");
	}
	else if (x<0&&y>0)
	{
		printf("Points lies on second quadrant");
	}
	else if (x<0&&y<0)
	{
	    printf("Points lies on third quadrant");
	}
	else if (x>0&&y<0)
	{
		printf("Points lies on fourth quadrant");
	}
	else if (x==0)
	{
		printf("Points lies on y-axis");
	}
	else if (y==0)
	{
		printf("Points lies on x-axis");
	}
	return 0;
}
