#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;
int main(){
    string s = "collegeboy";
    string t = "boycollege";
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    if(s==t) cout<<true;
    else cout<<false;

}