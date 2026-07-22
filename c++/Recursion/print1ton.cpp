#include <iostream>
using namespace std;
void num(int x, int y)
{
    if(x>y)
    return;
    cout<<x<<endl;
    num(x+1,y);
}
int main()
{
    int n;
    cout<<"Enter n : ";
    cin>>n;
    num(1,n);

}