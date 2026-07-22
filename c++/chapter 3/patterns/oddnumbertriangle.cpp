#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Number of rows: ";
    cin>>m;
    for(int i=1; i<=m; i++)  // rows
    {
        for(int j=1; j<=i; j++)  // columns
        {
            cout<<2*j-1<<" ";
        }
         cout<<endl;
    }
    for(int i=1; i<=m; i++)  // rows
    {
        for(int j=1; j<=2*i-1; j+=2)  // columns
        {
            cout<<j<<" ";
        }
         cout<<endl;
    }
    for(int i=1; i<=m; i++)  // rows
    {
        int a=1;
        for(int j=1; j<=i; j++)  // columns
        {
            cout<<a<<" ";
            a += 2;
        }
         cout<<endl;
    }
}