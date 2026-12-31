#include<stdio.h>
void main()
{
	int n,c=0;
	printf("Enter the number :- ");
	scanf("%d",&n);
	while (n>0)
	if(n==0)
	  {
	  	n=1;
	  }
	else
	{
		n=n/10;
		c++;
	}
	   printf("Number of digits :- %ld\n",c);
}
