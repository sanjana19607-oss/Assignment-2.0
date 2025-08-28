
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c,d,e;
    clrscr();
    printf("\nenter marks in subject 1: ");
    scanf("%f",&a);
    printf("\nenter marks in subject 2: ");
    scanf("%f",&b);
    printf("\nenter marks in subject 3: ");
    scanf("%f",&c);
    if(a>=35 && b>=35 && c>=35)
    { d=(a+b+c)/3;
      printf("\nAverage marks of these 3 subjects is %f",d);
      if(d>=70)
      printf("\nGrade : Distinction ");
      else if(d>=60 && d<=69)
      printf("\nGrade : First ");
      else if(d>=50 && d<=59)
      printf("\nGrade : Second");
      else if(d<=34)
      printf("\nSorry but you have failed.")
    }
     getch();
}