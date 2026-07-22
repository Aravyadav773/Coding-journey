#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[4][3] = {{1,5,6},{7,5,8},{4,6,9},{3,5,7}};
    int product = 1;
    for(int i=0; i<4; i++)
    {
        for(int j=0;j<3; j++)
        {
            product = product * arr[i][j];
        }
    }
    cout<<product;    
}