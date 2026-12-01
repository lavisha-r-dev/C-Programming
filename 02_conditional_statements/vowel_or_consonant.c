#include<stdio.h>
int main()
{
	char ch;
	printf("Enter the ch : ");
	scanf("%c",&ch);
	if (ch>=65&&ch<=90||ch>=97&&ch<=122)
	{
		if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
       	{
	       	printf("ch is vowel");
       	}
      	else
       	{
	       	printf("ch is consonant");
       	}
    }
	else
	{
		printf("ch is not an alphabet");
	}
	return 0;
}
