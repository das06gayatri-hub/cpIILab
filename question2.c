//Write a program to compare two strings
#include<stdio.h>
#include<string.h>
void main()
{
	char str1[50],str2[50];
	int result;
	printf("enter first string:");
	scanf("%s",str1);
	printf("enter second string:");
	scanf("%s",str2);
	result=strcmp(str1,str2);
	if(result==0)
	printf("Both string are equal");
	else
	printf("Both are not equal");
}
