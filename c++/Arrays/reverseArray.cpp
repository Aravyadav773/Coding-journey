#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1,5,2,7,9,1,4};
    int n = sizeof(arr)/4;
    int i = 0;
    int j = n-1;
    for(int i = 0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    // reverse
    while(i<j)
    {
    int temp  = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
    i++;
    j--;
    }
    cout<<endl;
    for(int i = 0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
}
