#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[] = {1,2,4,5,6,7,3};
    int n = sizeof(arr)/4;
    int mn = INT_MAX;
    for(int i=0; i<n; i++)
    {
        mn = min(mn,arr[i]);
    }
    int Smin = INT_MAX;
    for(int i=0; i<n; i++)
    {
        if(arr[i]!=mn)
        {
            Smin = min(Smin,arr[i]);
        }
    }
    cout<<"Second min = " <<Smin;
}