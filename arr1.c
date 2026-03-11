#include<stdio.h>
#include<cs50.h>
int input_array(int arr[], int n)
{
    for (int i=0; i < n; i++)
    {
        arr[i]=get_int ("Enter the number %d:" , i);
    }
    return 0;
}
int print_array(int arr[], int n)
{
    for (int i=0; i < n; i++)
    {
        printf ("%d\t",arr[i]);
    }
 r  eturn 0;
}
int main()
{
    int n = get_int("Enter size of array: ");
    int arr[n];
    input_array(arr, n);
    print_array(arr, n);
    return 0;
}

