#include<stdio.h>
#include<cs50.h>
int sum_array(int arr[], int n)
{
    int sum=0;
    for (int i=0; i < n; i++)
    {
        arr[i]=get_int ("Enter the number %d:" , i);
    }
    for (int i=0; i < n; i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}
int main()
{
    int n = get_int("Enter size of array: ");
    int arr[n];
    int sum=sum_array(arr, n);
    float avg = (float)sum/n;
    printf("Sum= %d, Average=%f", sum, avg);
    return 0;
}
