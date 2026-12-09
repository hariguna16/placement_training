#include<stdio.h>

    int main()
    {
      int a=10, b=20;
      //arithmetic operators
      printf("%d\n", a+b);
      printf("%d\n", a-b);
        printf("%d\n", a*b);
        printf("%d\n", a/b);
        printf("%d\n", a%b);
        //relational operators
        printf("%d\n", a>b);
        printf("%d\n", a<b);
        printf("%d\n", a>=b);
        printf("%d\n", a<=b);
        printf("%d\n", a==b);
        printf("%d\n", a!=b);
        //logical operators
        printf("%d\n", 6>4 && 6<4);
        printf("%d\n", 6>4 || 6<4);
        printf("%d\n", !(6>4)); 
        printf("%d\n", !(6<4));
        //Assignment operators
        int c=10;
        c+=5;
        printf("%d\n", c);
        //unary operators
        int d=22;
        printf("%d %d %d %d %d %d\n", d++, ++d,d, ++d, --d,d--);
    }