//Write a program to create a structure named Complex and define a function
//incrComplex() to increment the value of both real and imaginary members by 1.
#include<stdio.h>
struct complex
{
	int real;
	int img;
};
void incrcomplex(struct complex*c)
{
	c->real=c->real+1;
	c->img=c->img+1;
} 
void main(){

struct complex c;
printf("Enter real and imaginary part:");
scanf("%d %d",&c.real,&c.img);
incrcomplex(&c);
printf("After increment:%d+%di\n",c.real,c.img);

}
