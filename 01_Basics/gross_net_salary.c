#include<stdio.h>
int main()
{
	float bs,hra,da,pf,gs,ns;
	printf("Enter the basic salary : ");
	scanf("%f",&bs);
	
	hra=bs*10/100;
	da=bs*5/100;
	pf=bs*7.8/100;
	gs=bs+hra+da;
	ns=gs-pf;
	
	printf("hra is = %.2f\n",hra);
	printf("da is = %.2f\n",da);
	printf("pf is = %.2f\n",pf);
	printf("Gross salary is = %.2f\n",gs);
	printf("net salary is = %.2f",ns);
	return 0;
}
