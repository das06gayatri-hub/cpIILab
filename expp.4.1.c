//write a program to use enumeration to represent days of the week//
#include<stdio.h>
enum week{ sunday,monday,tuesday,wednesday,thursday,friday,saturday
};
int main()
{
	enum week day;
	day= wednesday;
	printf("day value=%d",day);
	return 0;
}
