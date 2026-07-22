#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter n: ";
    cin>>n;
    //AP= 4 7 10 13 ...
    int a=4;
    for(i=1; i<=n; i++)
    {
        cout<<a<<endl;
        a = a+3;
    }
}