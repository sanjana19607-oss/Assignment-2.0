
#include<stdio.h>
#include<conio.h>

void main()

{ int a,b;
    clrscr();
    printf("\nEnter any number: ");
    scanf("%d",&a);
    if(a%7==0)
    printf("\nThis number is divisible by 7.");
    else 
    printf("\nThis number is not divisible by 7.");
    getch();
}