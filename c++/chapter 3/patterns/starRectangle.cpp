#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Number of rows: ";
    cin>>m;
    int n;
    cout<<"Number of colms: ";
    cin>>n;
    for(int i=1; i<=m; i++)  // rows
    {
        for(int j=1; j<=n; j++)  // columns
        {
            cout<<"* ";
        }
         cout<<endl;
    }
}