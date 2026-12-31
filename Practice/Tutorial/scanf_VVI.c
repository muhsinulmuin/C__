#include<stdio.h>
#include<conio.h>

int main()

{
    int num1, num2;

   printf("Enter first integer : ");
   scanf("%d", num1);

   printf("Enter second integer : ");
   scanf("%d", &num2);
   
   printf("Number are: %d %d\n", num1, num2);
   return 0;
}