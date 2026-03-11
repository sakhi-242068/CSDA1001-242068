#include<stdio.h>
#include<cs50.h>
int sum(int a, int b)
{
 int sum=a+b;
 return sum;
}
int sub(int a, int b)
{
  int sub=a-b;
 return sub;
}
int mult(int a, int b)
{
  int mult=a*b;
 return mult;
}
int re(int a, int b)
{
  int re=a%b;
 return re;
}

int main ()
{
    int a=get_int ("Enter a number: ");
    int b=get_int ("Enter a number: ");
    printf ("Addition=%d\n",sum(a,b));
    printf ("Subtraction=%d\n",sub(a,b));
    printf ("Multiplication=%d\n",mult(a,b));
    printf ("Remainder=%d",re(a,b));
    return 0;
}
