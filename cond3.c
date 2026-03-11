#include<stdio.h>
#include<cs50.h>
int max3(int a, int b, int c)
{
 if (a>=b && a>=c)
 {
    return a;
 }
 else if (b>=c && b>=a)
 {
    return b;
 }
 else
{
  return c;
}
}
int main ()
{
 int a=get_int ("Enter a number: ");
 int c=get_int ("Enter another number: ");
 int b=get_int ("Enter another number: ");
 printf ("Largest: %d", max3(a,b,c));
 return 0;
}
