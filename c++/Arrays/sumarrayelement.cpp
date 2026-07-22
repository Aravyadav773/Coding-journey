#include<iostream>
using namespace std;
int main()
{
    int arr[] = {23,56,78,9,4,9,2,5,3,5,2,4,67,0,90,34,56};
    int n = sizeof(arr)/4;
    int sum = 0;
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
        sum = sum + arr[i];
    }
    cout<<endl;
    cout<<"Total number = "<<n<<endl<<"sum of this is = "<<sum;
}