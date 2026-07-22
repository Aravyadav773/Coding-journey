#include<iostream>
using namespace std;
int main()
{
    int arr[] = {2,8,8,1,2,3,5};
    int n = sizeof(arr)/4;
    int mn = arr[3];
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
        mn = min(mn,arr[i]);
    }
    cout<<endl;
    cout<<"Minimum from this array is : "<<mn;
}