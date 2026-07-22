#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[] = {1,2,4,5,6,7,3};
    int n = sizeof(arr)/4;
    int mx = INT_MIN;
    for(int i=0; i<n; i++)
    {
        mx = max(mx,arr[i]);
    }
    int Smax = INT_MIN;
    for(int i=0; i<n; i++)
    {
        if(arr[i]!=mx)
        {
            Smax = max(Smax,arr[i]);
        }
    }
    cout<<"Second max = " <<Smax;
}