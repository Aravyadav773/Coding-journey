#include<iostream>
using namespace std;
int main ()
{
    int n,ld;   //ld = last digit
    cout<<"Enter number: ";
    cin>>n;
    int reverse=0;
    int rn=n;   //rn=real number
    while(n>0)
    {
       ld= n%10;
       reverse= reverse*10;
       reverse= reverse+ld;
       n= n/10;
    }
    cout<<"reverse of digit: "<<reverse<<endl;
    cout<<"sum of number and reverse: "<<reverse+rn;
    
}