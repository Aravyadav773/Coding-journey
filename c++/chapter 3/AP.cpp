#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter n: ";
    cin>>n;
    //AP= 1 3 5 7 9 ...
    //   An=a+(n-1)d
    //   An=1+(n-1)2
    //   An=2n-1
    for(i=1; i<=(2*n)-1; i+=2)
        cout<<i<<endl;
}