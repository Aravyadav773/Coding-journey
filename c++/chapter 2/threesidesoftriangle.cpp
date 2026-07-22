#include<iostream>
using namespace std;
int main ()
{
    int a,b,c;
    cout<<"there are three sides are given a,b,c \n";
    cout<<"a = ";
    cin>> a ;
    cout<<"b = ";
    cin>> b ;
    cout<<"c = ";
    cin>> c ;
    if((a+b)>c && (b+c)>a && (c+a)>b)
    {
        cout<<"Valid Triangle";
    }
    else 
    {
        cout<<"Invalid Triangle";
    }
}