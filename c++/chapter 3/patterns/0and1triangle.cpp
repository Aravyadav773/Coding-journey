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
            if((i+j) % 2 == 0)
            {
                cout<<1<<" ";
            }
            else
            {
                cout<<0<<" ";
            }
        }
         cout<<endl;
    }
}