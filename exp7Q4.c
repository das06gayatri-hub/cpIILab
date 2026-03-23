//Implement a function to compare two strings using pointers.
#include<stdio.h>
#include<string.h>
int compare(char*s1,char*s2)
{
	int count=0,i;
	for(i=0;*(s1+i)!=32||*(s2+i)!=32;i++)
	if(*(s1+i)-*(s2+i)!=0)
	count=*(s1+i)-*(s2+i);
	else break;
return count;
}
void main()
{
	if(compare("abc","adc"))
	printf("Strings are not equal");
	else
	printf("Strings are equal");
}
