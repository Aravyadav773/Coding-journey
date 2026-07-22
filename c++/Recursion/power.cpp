#include<iostream>
using namespace std;
int pow(int x,int y)
{
    if(y==0)
    return 1;
    return x* pow(x,y-1);
}
int main()
{
    int a;
    cout<<"Enter base a : ";
    cin>>a;
    int b;
    cout<<"Enter power b : ";
    cin>>b;
    cout<<pow(a,b);
}