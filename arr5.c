#include <stdio.h>
#include<cs50.h>
int is_palindrome(int arr[], int len);
int main()
{
    int arr[20];
    int len = get_int("Enter the length: ");
    for(int i = 0; i < len; i++)
    {
       arr[i]= get_int ("Enter the array elements:\n") ;
    }
    if(is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
    return 0;
}
int is_palindrome(int arr[], int len)
{
    for(int i = 0; i < len/2; i++)
    {
        if(arr[i] != arr[len - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}
