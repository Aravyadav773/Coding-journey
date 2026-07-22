#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Number of row m: ";
    cin>>m;
    int n;
    cout<<"Number of cols n: ";
    cin>>n;
    for(int i=1; i<=m; i++)  //rows
    {
        for(int j=1; j<=n; j++)
        {
           if(i==1||i==m||j==1||j==n)
            {
                cout<<"*"<<" ";
            }
            else
            {
                cout<<"  " ;
            }
        }
        cout<<endl;
    }
}