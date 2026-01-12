//Write a function to find the power
#include<stdio.h>
int power(int x,int y)
{
	if(y==0)
		return 1;
	else
		return x*power(x,y-1);
}
    void main()
{
	int p=power(2,3);
	printf("the power is %d",p);
}
