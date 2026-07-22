#include <iostream>
using namespace std;
int main()
{
    // 3 integers -> 4 5 9 
    int arr[3];      //declaration
    cout<<"Arrays elements : ";
    for(int i=0; i<=2; i++)
    cin>>arr[i];
    // arr[0] = 4;  //initialisation
    // arr[1] = 5;
    // arr[2] = 9;
    for(int i=0; i<=2; i++)
    {
        cout<<arr[i]*8<<" ";
    }
    // cout<<arr[0]<<" ";
    // cout<<arr[1]<<" ";
    // cout<<arr[2]<<" ";
    arr[2] = 500;
    cout<<endl;
    for(int i=0; i<=2; i++)
    {
        cout<<arr[i]<<" ";
    }

}