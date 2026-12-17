#include<iostream>
#include<climits>
using namespace std;
void selectionSort(int arr[],int n){
    
    for(int i=0; i<n-1; i++){
       int min = INT_MAX;
       int mindx = -1;
       for(int j=i; j<n; j++){
        if(arr[j]<min){
            min = arr[j];
            mindx = j;
        }
       } 
       swap(arr[i],arr[mindx]);
    }
    

}
int main(){
    int arr[] = {1,5,6,7,3};
    int  n = sizeof(arr)/4;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    selectionSort(arr,n);
    cout<<"After sorting"<<" ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }




   
}
