#include <iostream>
using namespace std;
int main()
{
    int arr[2][3];
    arr[0][0] = 5;
    arr[0][1] = 4;
    arr[0][2] = 2;
    arr[1][0] = 7;
    arr[1][1] = 4;
    arr[1][2] = 6;
    for(int i=0; i<2; i++)
    {
        for(int j=0; j<3; j++)
        cout<<arr[i][j]<<" ";
        cout<<endl;
    }
}