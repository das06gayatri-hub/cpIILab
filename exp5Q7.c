//Create a program where a pointer to a pointer (e.g., **p) is used to access and
//modify a variable of type short. 
#include<stdio.h>
void main()
{
	int num=10;
	int *p=&num;
	int**q=&p;
	printf("Original value of num=%d\n",num);
	printf("Modified value of number=%d\n,num");
	
}
