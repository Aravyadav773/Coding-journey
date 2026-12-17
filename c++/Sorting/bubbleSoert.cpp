#include<iostream>
using namespace std;
void bubbleSort(int arr[],int n){

    // bubble sort

    // for(int i=0; i<n-1; i++){
    //     for(int j =0; j<n-1-i; j++){
    //         if(arr[j]>arr[j+1]){
    //             swap(arr[j],arr[j+1]); 
    //         }
    //     }
    // }


    // optimised bubble sort


    for(int i=0; i<n-1; i++){
        bool flag = true;
        for(int j =0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]); 
                flag = false;
            }
        }
        if(flag == true){   // swap hua hi nhi tab
            break;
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
    bubbleSort(arr,n);
    cout<<"After sorting"<<" ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }




    // bool flag = true;
    // for(int i =0; i<n-1; i++){
    //     if(arr[i]>arr[i+1]){
    //         flag = false;
    //         break;
    //     }
    // }
    // if(flag == true){
    //     cout<<"sotred";
    // }
    // else cout<<"unsorted";
}
