#include <stdio.h>
void main()
{
	int i,n,x=0;
	printf("Enter the number :- ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
     	{
	    	x++;
	    }
    }
    if (n<1)
    {
    	printf("Number is not a prime number");
	}
    else if (x==2)
    {
    	printf("Number is a prime number");
	}
	else
	{
		printf("Number is not a prime number");
	}
}
