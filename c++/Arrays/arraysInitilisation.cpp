#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {1,3,5,2,5};
    // output in reverse order
    for(int i=4; i>=0; i--)
    {
        cout<<arr[i]<<" ";
    }
}