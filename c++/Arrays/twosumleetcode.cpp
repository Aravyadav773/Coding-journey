#include <iostream>
using namespace std;
void twosum(int arr[],int n, int key){
    
    for(int i = 0; i<n-1; i++){
        for(int j = i+1; j<n; j++){
            if(arr[i] + arr[j] == key){
                cout << i <<"," << j <<endl;
            }
        }
    }
}
int main(){
    int arr[] = {1,4,6,3,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int key = 5;
    twosum(arr,n,key);
}