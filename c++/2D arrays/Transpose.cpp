#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[4][3] = {{1,5,6},{7,5,8},{4,6,9},{3,5,7}};
    int brr[3][4];
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"Transpose of array"<<endl;
    for(int j=0; j<3;j++)
    {
        for(int i=0; i<4; i++)
        {
            brr[i][j] = arr[i][j];
        }

    }   
    for(int i=0; i<3;i++)
    {
        for(int j=0; j<4; j++)
        {
           cout<< brr[i][j]<<" "; 
        }
        cout<<endl;
    }   
}