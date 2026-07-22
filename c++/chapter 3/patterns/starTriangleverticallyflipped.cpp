#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Enter side of square: ";
    cin>>m;
    for(int i=1; i<=m; i++)  // rows
    {
        for(int j=1; j<=m-i; j++)  // columns
        {
            cout<<"  ";
        }
        for(int j=1; j<=i; j++)
        {
            cout<<(char)(j+96)<<" ";
        }
         cout<<endl;
    }
}