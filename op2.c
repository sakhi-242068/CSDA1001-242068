#include<stdio.h>
#include<cs50.h>
float fahrenheit(float c)
{
    float f = (c - 32) * 5.0 / 9.0;
    return f;
}
int main()
{
    float c;
    printf ("Enter the temperature in Celcius:");
    scanf("%f", &c);
    printf ("Temperature in Faranheit = %f", fahrenheit(c));
    return 0;
}
