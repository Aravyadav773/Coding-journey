#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1,3,5,7,9,4,5};
    int n = sizeof(arr)/4;
    int Esum = 0;
    int Osum= 0;
    for(int i=0; i<n; i++)
    {
        if(i%2==0)
        {
            Esum = Esum+arr[i];
        }
        else{
            Osum = Osum+arr[i];
        }
    }
    cout<<Esum<<"-"<<Osum<<"="<<Esum-Osum;
}