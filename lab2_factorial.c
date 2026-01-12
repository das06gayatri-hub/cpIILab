//Write a recursive function to calculate factoial of  a number
#include<stdio.h>

int fact(int n)
{
	if(n==0)
		return 1;
	else
		return n*fact(n-1);
}
void main()
{
	int f=fact(4);
	printf("The factorial of the number is%d",f);


	
	}

