//Write a program to check if the string is pallindrome or not
#include<stdio.h>
#include<string.h>
void main()
{
	char str1[50],rev[50];
	printf("Enter a string");
	scanf("%s",str1);
	strcpy(rev,str1);
	strrev(rev);
	if(strcmp(str1,rev)==0)
	printf("string is  pallindrome");
	else
	printf("string is not pallindrome");
}
