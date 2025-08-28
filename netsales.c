
#include<stdio.h>
#include<conio.h>

void main()

{ float a,b,c,d,e;
    clrscr();
    printf("\nEnter gross sales");
    scanf("%f",&a);
    if(a>=20000)
    { b=(a*15)/100;
        c=a-b;
        printf("\nYour net sales is rupees %f",c);
    }
    else if(a>=10000 && a<20000)
    { b=(a*10)/100;
        c=a-b;
        printf("\nYour net sales is rupees %f",c);
    }
    else
    { b=(a*5)/100;
        c=a-b;
        printf("\nYour net sales is rupees %f",c);
    }
    getch();
}