#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1,334,5,7,5,53};
    int n = sizeof(arr)/4;
    int brr[n];
    for(int i=0; i<n; i++)
    {
        // i+j = n-1
        // j = n-1-i
       // int j = n-1-i;
        brr[i] = arr[n-1-i];
        cout<<brr[i]<<" ";
    }
    // for(int i=0; i<n; i++)
    // {
    //     cout<<brr[i]<<" ";
    // }
    
    
}
