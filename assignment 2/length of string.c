//Write a program to print the length of a string 
#include<stdio.h>
main()
{
	char s[25];
	int i,count=0;
	printf("enter your name");
	gets(s);
	for(i=0;s[i]!=0;i++)
	count++;
	printf("The length of the string is %d",i);
}
