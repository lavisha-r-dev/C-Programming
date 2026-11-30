#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,power;
	printf("Enter value of number : ");
	scanf("%d",&a);
	printf("Enter value of power : ");
	scanf("%d",&b);
  power=pow(a,b);
	printf("Power of number = %d",power);
	return 0;
}
