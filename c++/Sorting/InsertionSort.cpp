#include<iostream>
#include<climits>
using namespace std;
void InsertionSort(int arr[],int n){
    for(int i=1; i<n; i++){
        int j = i;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
}
int main(){
    int arr[] = {1,5,6,7,3};
    int  n = sizeof(arr)/4;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    InsertionSort(arr,n);
    cout<<"After sorting"<<" ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
