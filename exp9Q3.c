//Create a program to convert all characters of a string to uppercase using call by refference
#include<stdio.h>
#include<string.h>
void upper (char s[])
{
	strupr(s);
	
}
void main()
{
	char str[]="Silicon";
	printf("Before:%s\n", str);
	printf("After:\n");
	upper(str);
	printf("%s\n",str);
}


