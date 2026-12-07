#include <stdio.h>
int main()
{
int a = 0, b = 1, c, i;
printf("First 10 Fibonacci numbers:\n");
for(i = 1; i <= 10; i++)
{
printf("%d ", a);
c = a + b;
a = b;
b = c;
}
return 0;
}
(b) C Program to Find the Sum of Even Numbers Till N
Aim
To write a C program to calculate the sum of all even numbers from 1 to N using a for loop.
Concepts Used
For Loop: Used to iterate from 1 to N.
If Statement: Used to check whether a number is even.
Modulo Operator (%): Used to check divisibility by 2.
Addition Operator (+): Used to calculate the sum of even numbers.
Accumulator Variable: Used to store the total sum.
