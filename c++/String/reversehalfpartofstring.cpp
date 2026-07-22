#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    string s = "Abhinandan";
    int n = s.size();
    cout<<s<<endl;
    reverse(s.begin(),s.begin()+n/2);
    // int i=0;
    // int j=n/2-1;
    // for(int i=0; i<n; i++)
    // {
    //     cout<<s[i];
    // }
    // while(i<j)
    // {
    //     char temp = s[i];
    //     s[i] = s[j];
    //     s[j] = temp;
    //     i++;
    //     j--;
    // }
    // cout<<endl;
    // for(int i=0; i<n; i++)
    // {
    //     cout<<s[i];
    // }
    cout<<s;

}