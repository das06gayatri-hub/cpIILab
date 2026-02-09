//Write a program to copy one string to another using strcpy
#include<stdio.h>
#include<string.h>
void main()
{
	char source[50],destn[50];
	printf("enter source string:");
	scanf("%s",source);
	
	strcpy(destn,source);
	printf("copied string :%s",destn);
}
