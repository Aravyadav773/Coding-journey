#include<iostream>
using namespace std;
int main()
{
    int x=3,y,z;
    y=x=10;   // right to left
    z=x<10;   // <>precidence greater than = 
    cout<<x<<" "<<y<<" "<<z;
}
  // if any condition false in computer then computer give output 0