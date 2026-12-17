#include<iostream>
#include<string.h>
#include<algorithm>
#include<vector>
#include<climits>
using namespace std;
int main(){
//    string str[] = {"0123","0023","456","00182","940","2901"};
//    int x;
//    int max = INT_MIN;
//    for(int i=0; i<6;i++){
//     x = stoi(str[i]);
//     if(x>max) max = x;
    
//    }
//    cout<<max;






   string str = "lEetcOde";

   vector<char>v;
   for(int i=0; i<str.size(); i++){
    if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U'){
        v.push_back(str[i]);
    }
   }
   sort(v.begin(),v.end());
   int j = 0;
   for(int i=0; i<str.size(); i++){
    if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U'){
        str[i] = v[j];
        j++;
    }
   }
   for(int i=0; i<str.size(); i++){
    cout << str[i];
   }
 
    // vector<string>v;
    // v.push_back("flow");
    // v.push_back("flower");
    // v.push_back("flight");
    // for(int i=0; i<v.size(); i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;
    // //sorting
    // sort(v.begin(),v.end());
    // for(int i=0; i<v.size(); i++){
    //     cout<<v[i]<<" ";
    // }
}
