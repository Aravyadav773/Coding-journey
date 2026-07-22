#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[4][3] = {{1,5,6},{7,5,8},{4,6,9},{3,5,7}};
    int sum = 0;
    for(int i=0; i<4; i++)
    {
        for(int j=0;j<3; j++)
        {
            cout<<arr[i][j]<<" ";
        }
         cout<<endl;
    }  
    for(int i=1; i<=3; i++)
    {
        for(int j=1;j<=2; j++)
        {
            sum = sum+arr[i][j];
        }
         
    }  
    cout<<sum;
       
}