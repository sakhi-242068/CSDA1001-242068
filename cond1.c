#include<stdio.h>
#include<cs50.h>
int sign(int n)
{
    if (n > 0)
        return 1;
    else if (n < 0)
        return -1;
    else
        return 0;
}
int main() {
    int num, result;
    printf("Enter a number: ");
    scanf("%d", &num);
    result = sign(num);
    if (result == 1)
        printf("The number is positive.\n");
    else if (result == -1)
        printf("The number is negative.\n");
    else
        printf("The number is zero.\n");
    return 0;
}
