#include<stdio.h>
void SortedArray(int arr[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
void printArray(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d",arr[i]);
    }
}
int main(){
    int arr[] = {1,3,5,2,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    SortedArray(arr,n);
    printArray(arr,n);
}