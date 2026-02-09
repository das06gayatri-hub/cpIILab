//lower case using strlwr
#include<stdio.h>
#include<string.h>
void main()
{
	char str[50];
	printf("enter a string:");
	scanf("%s",str);
	printf("Converted string:%s",strlwr(str));
}
