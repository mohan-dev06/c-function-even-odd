#include<stdio.h>
#include<conio.h>
void checkEvenOdd(int num)
{
 if(num % 2 == 0)
 printf("Even number");
 else
 printf("Odd number");
}
void main()
{
 checkEvenOdd(546);
 getch();
}