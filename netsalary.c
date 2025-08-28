
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c,d,e;
    clrscr();
    printf("\nEnter gross salary: ");
    scanf("%f",&a);
    if(a>=5000 && a<10000)
    { b=(10*a)/100;
        c=a+b;
        d=(a*3)/100;
        e=c-d;
        printf("\nYour net salary is rupees %f",e);
    }
    else 
    { b=(a*7)/100;
        c=a+b;
        d=(a*2)/100;
        e=c-d;
        printf("\nYour net salary is rupees %f",e);
    }
    getch();
}