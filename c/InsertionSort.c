#include<stdio.h>
void InsertionSort(int arr[],int n) {
    for(int i=1; i<n; i++){
        int curr = arr[i];
        int prev = i-1;

        while(prev >= 0 && arr[prev] > curr){
            arr[prev +1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
}

void printArray(int arr[],int n){
    for(int i=0; i<n; i++){
        printf("%d",arr[i]);
    }
}

int main(){
    int arr[] = {2,4,6,4,7,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    InsertionSort(arr,n);
    printArray(arr,n);
}