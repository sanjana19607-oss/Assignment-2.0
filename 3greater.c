
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c;
    clrscr();
  printf("\nEnter first number: ");
  scanf("%f",&a);
  printf("\nEnter second number: ");
  scanf("%f",&b);
  printf("\nEnter third number: ");
  scanf("%f",&c);
  if(a>b && a>c)
  printf("\nThe first number is the greatest one.");
  else if(b>c && b>a)
  printf("\nThe second number is the greatest one.");
  else if(c>a && c>b)
  printf("\nThe third number is the greatest.");
  getch();
}
