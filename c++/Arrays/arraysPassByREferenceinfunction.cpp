#include<iostream>
using namespace std;
void change(int arr[])
{
    arr[4] = 8;
}
int main()

{
    int arr[] = {3,4,3,6,1};
    for(int i=0; i<=4; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    change(arr);
    for(int i=0; i<=4; i++)
    {
        cout<<arr[i]<<" ";
    }
    

    
}