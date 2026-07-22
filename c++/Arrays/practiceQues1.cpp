#include<iostream>
using namespace std;
int main()
{
    int arr[] = {3,6,8,9,3,5};
    int n = sizeof(arr)/4;
    for(int i=0; i<n; i++)
    {
        if(i%2!=0)
        {
            arr[i] = arr[i]*2;
        }
        else
        {
            arr[i] = arr[i]+10;
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
}