//Implement a function to convert all lowercase characters in a string to uppercase using pointers
#include<stdio.h>
#include<string.h>
int countvowels(char*str)
{
	int count=0;
	while(*str)
	{
		if(*str=='a'||*str=='A'||*str=='e'||*str=='E'||*str=='i'||*str=='I'||*str=='o'||*str=='O'||*str=='u'||*str=='U')
		{
			count++;
		}
		str++;
	}
	return count;
	
}
void main()
{
	char str[100];
	printf("Enter a string");
	gets(str);
	printf("No.of vowels=%d",countvowels(str));
}

