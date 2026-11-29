#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the value of a,b : ");
	scanf("%d%d",&a,&b);
	printf("Before swapping value of a = %d\n",a);
	printf("Before swapping value of b = %d\n",b);
	
	c=a;
	a=b;
	b=c;
	
	printf("After swapping value of a = %d\n",a);
	printf("After swapping value of b = %d",b);
	return 0;
}
