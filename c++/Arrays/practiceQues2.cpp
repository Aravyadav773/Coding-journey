#include<iostream>
using namespace std;
int main()
{
    int arr[] = {4,6,2,6,27,6,8,};
    int n = sizeof(arr)/4;
    int x = 6;
    int count = 0;
    for(int i=0; i<n; i++)
    {
        if(arr[i] > x)
        {
            count++;
            cout<<arr[i]<<" ";
        }
    }
    cout<<endl;
    cout<<"Numbers of greater array is : "<<count<<endl;
}