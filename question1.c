//Write a program to concatenate 
#include<stdio.h>
#include<string.h>
void main()
{
	char str1[50],str2[50];
	printf("Enter first string:");
	scanf("%s",str1);
	printf("Enter the second string");
	scanf("%s",str2);
	strcat(str1,str2);
	printf("Concated string:%s",str1);
}
