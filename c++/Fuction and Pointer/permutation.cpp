#include<iostream>
using namespace std;
int permt(int x)
{
    int f = 1;
    for(int i=1; i<=x; i++)
    f = f*i;
    return f;
}    
    int main()
    {
        int n;
        cout<<"Enter n : ";
        cin>>n;
         int r;
        cout<<"Enter r : ";
        cin>>r;
        int a = permt(n);
        int c = permt(n-r);
        cout<<a/c;
    }
