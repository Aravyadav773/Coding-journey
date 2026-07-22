#include<iostream>
using namespace std;
int main()
{
    int n,i;
    cout<<"Enter n: ";
    cin>>n;
    bool flag = false;  // false means  prime number
    for(i=2; i<n; i++)
    {
        if(n%i==0)
        {
            flag = true;  // true means composite number
        }
        break;
        
    }
    if(n <= 1)
    {
        cout<<"Neither prime Neither composite";
    }
    else if(flag == true)
    {
        cout<<"Composite Number";
    }
    else
    {
        cout<<"Prime Number";
    }
    
}