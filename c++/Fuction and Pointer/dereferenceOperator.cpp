#include <iostream>
using namespace std;
int main ()
{
    int x=9;
    int* ptr=&x;
    cout<<*ptr<<endl;
    *ptr=27;    // it means x=27
    cout<<x<<endl;
}