#include <iostream>
using namespace std;
void num(int x)
{
    if(x==0)
    return;
    num(x-1);
    cout<<x<<endl;
    
}
int main()
{
    int n;
    cout<<"Enter n : ";
    cin>>n;
    num(n);

}