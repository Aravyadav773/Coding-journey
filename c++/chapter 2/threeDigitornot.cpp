#include<iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter a number: ";
    cin>> n;
    if(n>99 && n<999)
    {
        cout<<"the number is three digit number";
    }
    else
    {
        cout<<"the number have not three digit";
    }
}