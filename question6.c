//convert a string to uppercase using strupr
#include<stdio.h>
#include<string.h>
void main()
{
	char str[50];
	printf("Enter a string");
	scanf("%s",str);
	printf("Converted string is:%s",strupr(str));
}
