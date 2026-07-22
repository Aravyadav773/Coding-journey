#include<iostream>
using namespace std;
void swap(int x, int y)
{
    int temp = x;
        x = y;
        y = temp;
        cout<<"after swapping : "<<x<<" "<<y;

}
int main()
{
    int a;
    cout<<"Enter a : ";
    cin>>a;
    int b;
    cout<<"Enter b : ";
    cin>>b;
    cout<<"original number : "<<a<<" "<<b<<endl;
    swap(a,b);
}    