#include<stdio.h>
int main()
{
	char ch;
	printf("Enter the ch : ");
	scanf("%c",&ch);
	if (ch>=65&&ch<=90||ch>=97&&ch<=122)
	{
		printf("ch is alphabet");
	}
	else if (ch>=48&&ch<=57)
	{
		printf("ch is digit");
	}
	else
	{
		printf("ch is special character");
	}
	return 0;
}
