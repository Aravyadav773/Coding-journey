#include<iostream>
using namespace std;
int main()
{
    int ascii=65;
    while(ascii<=90)
    {
        char ch=(char)ascii;   //type casting
        cout<<ascii<<" "<<ch<<endl;
        ascii++;
    }
}