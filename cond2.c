#include<stdio.h>
#include<cs50.h>
char grade(int g)
{
  if (g>=80)
  {
   return 'A';
  }
  else if (g>=70)
  {
    return 'B';
  }
  else if (g>=60)
  {
    return 'C';
  }
  else
  {
    return 'F';
  }
  }
  int main ()
  {
    int g=get_int ("Enter the marks out of 100: " );
    printf ("%c \n", grade(g));
    return 0;
  }

