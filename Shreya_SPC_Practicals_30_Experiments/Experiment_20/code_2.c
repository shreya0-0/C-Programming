#include <stdio.h>
int isPrime(int n)
{
int i;
if(n <= 1)
return 0;
for(i = 2; i <= n / 2; i++)
{
if(n % i == 0)
return 0;
}
return 1;
}
int main()
{
int num;
printf("Enter a number: ");
scanf("%d", &num);
if(isPrime(num))
printf("%d is a Prime Number", num);
else
printf("%d is not a Prime Number", num);
return 0;}
(c) C Program to Swap Two Numbers Using User-Defined Function
Aim:
To write a C program to swap two numbers using a user-defined function and pointers.
Concepts Used:
User-Defined Function: A function named swap() is created to exchange two numbers.
Pointers: Used to access and modify the original values of variables.
Call by Reference: Addresses of variables are passed to the function.
Temporary Variable: Used to store one value temporarily during swapping.
Function Calling: The main function calls the swap function.
