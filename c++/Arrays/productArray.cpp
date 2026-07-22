#include<iostream>
using namespace std;
int main()
{
    int arr[] = {24,45,2,5,24,2,4,1,4};
    int n = sizeof(arr)/4;
    int product = 1;
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
        product *= arr[i];
    }
    cout<<endl;
    cout<<"Total number = "<<n<<endl<<"Product = "<<product;

}