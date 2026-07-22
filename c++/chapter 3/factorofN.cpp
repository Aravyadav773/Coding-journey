#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter n: ";
    cin>>n;
    int f=1; //highest factor store karunga
    for(i=1; i<n; i++)
    {
        if(n%i==0) 
        f=i;
    }
        cout<<f;
}