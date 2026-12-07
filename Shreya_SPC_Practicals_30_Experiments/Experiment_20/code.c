#include <stdio.h>
int factorial(int n)
{
int i, fact = 1;
for(i = 1; i <= n; i++)
{
fact = fact * i;
}
return fact;
}
int main()
{
int num, result;
printf("Enter a number: ");
scanf("%d", &num);
result = factorial(num);
printf("Factorial of %d = %d", num, result);
return 0;}
(b) C Program to Check Prime Number Using User-Defined Function
Aim:
To write a C program to check whether a given number is prime or not using a user-defined function.
Concepts Used:
User-Defined Function: A function named isPrime() is created to check prime numbers.
For Loop: Used to check divisibility of the given number.
If-Else Statement: Used to determine whether the number is prime or not.
Modulo Operator (%): Used to check whether a number is divisible by another number.
Return Statement: Returns 1 if the number is prime and 0 if it is not prime.
