#include<stdio.h>
int main()
{
	int amount,n500,n100,n50,n20,n10,n5,n2,n1;
	printf("Enter the amount : ");
	scanf("%d",&amount);
	
	n500=amount/500;
	amount=amount%500;
	n100=amount/100;
	amount=amount%100;
	n50=amount/50;
	amount=amount%50;
	n20=amount/20;
	amount=amount%20;
	n10=amount/10;
	amount=amount%10;
	n5=amount/5;
	amount=amount%5;
	n2=amount/2;
	amount=amount%2;
	n1=amount/1;
	amount=amount%1;
	
	printf("Number of 500 rupee notes = %d\n",n500);
	printf("Number of 100 rupee notes  = %d\n",n100);
	printf("Number of 50 rupee notes  = %d\n",n50);
	printf("Number of 20 rupee notes  = %d\n",n20);
	printf("Number of 10 rupee notes  = %d\n",n10);
	printf("Number of 5 rupee coin  = %d\n",n5);
	printf("Number of 2 rupee coin  = %d\n",n2);
	printf("Number of 1 rupee coin  = %d",n1);
	return 0;
}
