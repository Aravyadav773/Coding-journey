#include<iostream>
using namespace std;
int decTobinary(int n){
    int ans = 0;
    int pow = 1;
    while(n>0){
        int rem = n%10;
        ans += rem*pow;
        n = n/10;
        pow = pow*2;
    }
    return ans;
}
int main(){
    int bin = 10110;
    cout << "Number in decimal = " << decTobinary(bin) << endl;
}