#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Number of rows: ";
    cin>>m;
    for(int i=1; i<=m; i++)  // rows
    {
       // for(int j=m; j>=i; j--) 
        for(int j=1; j<=m-i+1; j++)
        {
            cout<<(char)(j+64)<<" ";
        }
         cout<<endl;
    }
}