#include<iostream>
using namespace std;
int pow(int x, int y)
{
    if(y==0)
    return 1;
    else if(y%2==0)
    return pow(x,y/2)*pow(x,y/2);
    else if(y%2!=0)
    return x * pow(x,y-1);
}
int main()
{
    int a;
    cout<<"Enter base a : ";
    cin>>a;
    int b;
    cout<<"Enter power b : ";
    cin>>b;
    cout<<a<<" raised to power "<<b<<" is = "<<pow(a,b);
}