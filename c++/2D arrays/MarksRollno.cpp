#include<iostream>
using namespace std;
int main()
{
    int arr[5][2] = {{17,80},{18,50},{24,89},{50,78},{27,89}};
    cout<<"Roll no | Marks"<<endl;
    for(int i=0; i<5; i++)
    {
        for(int j=0; j<2; j++)
        {
            cout<<arr[i][j]<<"       ";
        }
        cout<<endl;
    }
}
