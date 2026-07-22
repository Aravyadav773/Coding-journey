#include<iostream>
using namespace std;
int main()
{
    string s = "he is  a genius boy";
    int n = s.size();
    cout<<s<<endl;
    int count =0;
    for(int i=0; i<n; i++)
    {
        if(s[i] == 'a'||s[i] == 'e'||s[i] == 'i'||s[i] == 'o'||s[i] == 'u')
        {
            count++;
        }
       
    }
     cout<<"Numbers of vowels is : "<<count;
}