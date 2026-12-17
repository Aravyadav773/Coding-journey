#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;
int main(){
    string s = "aeiouAEIOU";
    for(int i=0; i<s.size(); i++){
        char ch = s[i];
        int ascii = (int)ch;
        cout<<ascii<<" ";
    }
    

}