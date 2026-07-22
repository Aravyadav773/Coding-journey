#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter n: ";
    cin>>n;
    //1 2 4 8 16 32 ...
    //hw 3 12 48...
    int a=28;
    for(i=1; i<=n; i++)
    {
        cout<<a<<endl;
        a = a*4;
    }
}