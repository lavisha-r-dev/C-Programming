#include<stdio.h>
int main()
{
	int bs,hra,da,ta,gs;
	printf("Enter the amount of basic salary : ");
	scanf("%d",&bs);
	if (bs<=10000)
	{
	   hra=10*bs/100;
	   da=5*bs/100;
	   ta=12*bs/100;
	   gs=hra+da+ta;
	   printf("hra is = %d\n",hra);
	   printf("da is = %d\n",da);
	   printf("ta is = %d\n",ta);
	   printf("Gross salary is = %d",gs);
    }
	else if(bs>10000 && bs<20000)
	{
	   hra=12*bs/100;
	   da=7*bs/100;
	   ta=15*bs/100;
	   gs=hra+da+ta+bs;
	   printf("hra is = %d\n",hra);
	   printf("da is = %d\n",da);
	   printf("ta is = %d\n",ta);
	   printf("Gross salary is = %d",gs);
    }
	else if(bs>20000)
	{
	   hra=15*bs/100;
	   da=10*bs/100;
	   ta=20*bs/100;
	   gs=hra+da+ta+bs;
	   printf("hra is = %d\n",hra);
	   printf("da is = %d\n",da);
	   printf("ta is = %d\n",ta);
	   printf("Gross salary is = %d",gs);
    }
    return 0;
}
