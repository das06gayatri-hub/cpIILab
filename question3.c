//write a program to find the length of a string using strlen
#include<stdio.h>
#include<string.h>
void main()
{
	char str[50];
	printf("Enter a string:");
	scanf("%s",str);
	printf("length of string:%d",strlen(str));
}
