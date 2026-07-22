#include<iostream>
using namespace std;
int main()
{
    string s = "Aarav";
    cout<<s<<" " <<s.size()<<endl;
    // s = s + " Yadav";
    // cout<<s<<" " <<s.size()<<endl;
    s = "Yadav " + s;
    cout<<s<<" " <<s.size()<<endl;
}