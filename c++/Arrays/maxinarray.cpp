#include<iostream>
using namespace std;
int main()
{
    int arr[] = {5,6,8,9,2,3,4};
    int n = sizeof(arr)/4;
    int M = arr[4];
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
        M = max(M,arr[i]);
        // if(arr[i]>M)
        // {
        //     M = arr[i];
        // }
    } 
    cout<<endl;
    cout<<"Maximum  from this array is : "<<M;
}