#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,4,5,9,15,18,19,21,24};
    int n = sizeof(arr)/4;
    int x =19;
    int low = 0;
    int hi = n-1;
    bool flag = false;
    while(low<=hi){
        int mid = low + (hi - low)/2;
        if(arr[mid] == x){
            flag = true;
            cout << arr[mid-1];  // upper bound k liye + kar denge
            break;
        }
        else if(arr[mid] < x){
            low = mid+1;
        }
        else{
            hi = mid-1;
        }
    }
    if(flag == false){
        cout<<arr[hi];    // yadi upper bound nikalna ho to arr[low] print kara denge
    }
}