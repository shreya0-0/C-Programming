#include <stdio.h>
int main()
{
int n, i, sum = 0;
printf("Enter the value of N: ");
scanf("%d", &n);
for(i = 1; i <= n; i++)
{
if(i % 2 == 0)
{
sum = sum + i;
}
}
printf("Sum of even numbers = %d", sum);
return 0;
}
(c) C Program to Use Break, Continue and Goto Statements in a Loop
Aim
To write a C program to demonstrate the use of break, continue and goto statements in a loop.
Concepts Used
Break Statement: Terminates the loop immediately when a particular condition is satisfied.
Continue Statement: Skips the current iteration and moves to the next iteration.
Goto Statement: Transfers program control to a labelled statement.
For Loop: Used to execute statements repeatedly.
Conditional Statement (if): Used to check the conditions for break and continue.
