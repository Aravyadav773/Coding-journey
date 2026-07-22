#include<iostream>
using namespace std;
int main ()
{
    int n,ld;   //ld = last digit
    cout<<"Enter number: ";
    cin>>n;
    int product=1;
    while(n>0)
    {
       ld= n%10;
       product= product*ld;
       n= n/10; 
    }
    cout<<product;
    
}