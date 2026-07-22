#include<iostream>
using namespace std;
int main ()
{
    int a, b, c;
    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    cout<<"Enter c : ";
    cin>>c;
    if(a>b)
    {
        if(a>c)   // a is greatest b and c
        {
            cout<<a<<" is greatest";
        }
        else   // c is greater than a
        {
            cout<<c<<" is greatest";
        }
    }
    else     // b is greater than a
    {
        if(b>c)    // b is greatest than a and c    
        {
            cout<<b<<" is greatest";  
        }
        else   // c is greater than b 
        {
            cout<<c<<" is greatest";
        }
    }
}