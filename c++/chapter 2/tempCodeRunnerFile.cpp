#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter marks : ";
    cin>>n;
    if(n>=81 && n<=100)
    {
        cout<<"Very good";
    }
   else if(n>=61)                   //(n>=61 and n<=80)
    {
        cout<<"Good";
    }
    else if(n>=41)                           //(n>=41 && n<=60)
    {
        cout<<"Average";
    } 
    else{
        cout<<"Fail";
    }
}
