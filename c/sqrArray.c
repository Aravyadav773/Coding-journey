#include<stdio.h>
int main()
{
    int n;
    printf("Enter n : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        arr[n] = arr[i]*arr[i];
        printf("%d ",arr[n]);
    }
}