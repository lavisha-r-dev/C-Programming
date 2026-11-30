#include <stdio.h>
#include<stdlib.h>
int main()
{
	int a,b,greater;
	printf("Enter tha value of a : ");
	scanf("%d",&a);
	printf("Enter tha value of b : ");
	scanf("%d",&b);
	greater=(a+b+abs(a-b))/2;
	printf("Greater value = %d",greater);
	return 0;
}
