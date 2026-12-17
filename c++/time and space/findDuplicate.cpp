#include<iostream>
using namespace std;
int main(){
    int arr[] = {6,3,2,4,1,7,1,5};
    int n = sizeof(arr)/4;
    int sum =0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    // sum of count from 1 to n;
    int sum2 = ((n-1)*n)/2;
    cout << sum-sum2;
}