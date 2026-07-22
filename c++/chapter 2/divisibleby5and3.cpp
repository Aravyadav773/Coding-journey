#include<iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter a number: ";
    cin>> n;
    if(n % 5 == 0 and n % 3 == 0)
    {
        cout<<"the number is divisible by both 3 and 5";
    }
    else
    {
        cout<<"Number is not divisible by 3 and 5";
    }
}