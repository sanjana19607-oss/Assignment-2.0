
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b;
    clrscr();
    printf("\nEnter a number: ");
    scanf("%f",&a);
    printf("\nEnter another number: ");
    scanf("%f",&b);
    if(b>a)
    printf("\nThe second number is greater than the first number.");
     else 
     printf("\nThe first number is greater than the second number.");
    getch();
}
