#include<stdio.h>
#include<cs50.h>
int is_even(int a)
{
    if (a%2==0)
        return 1;
    else
        return 0;
}

int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (is_even(a))
    printf("Even");
    else
    printf("Odd");
    return 0;
}
