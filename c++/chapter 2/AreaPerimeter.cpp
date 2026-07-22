#include <iostream>
using namespace std;
int main ()
{
    int l;
    cout<<"Length of rectangle: ";
    cin>> l;
    int b;
    cout<<"Breadth of rectangle: ";
    cin>> b;
    int a;
    cout<<"Area of rectangle is: ";
     a = l*b;
     cout<<a<<endl;
    int p;
    cout<<"perimeter of rectangle is: ";
     p = 2*(l+b);
     cout<<p<<endl;
      if (a > p)
        cout<< "it is rectangle";
    else
        cout<<"it is not rectangle";

}