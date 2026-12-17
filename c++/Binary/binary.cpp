#include<iostream>
using namespace std;
int main(){
    int dec;
    cout << "Decimal number: ";
    cin >> dec;
    int ans = 0;
    int pow = 1;
    while(dec > 0){
        int rem = dec%2;
        dec = dec/2;
        ans = ans + (rem*pow);
        pow = pow*10;
    }
    cout << "Binary number = " << ans;
}