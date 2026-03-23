//Write a program to calculate the length of a string using pointers. 
#include<stdio.h>
void main()
{
	char s[100],*p=s;
	int len=0;
	printf("Enter a string:");
	scanf("%s",s);
	while(*(p+len)!='\0')
	len++;
	printf("Length=%d",len);
	
}
