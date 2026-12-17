#include<stdio.h>
void SelectionSort(int arr[],int n){
    
    for(int i=0;i<n-1;i++){
        int si = i;
        int j;
        for(j=i+1;j<n;j++){
            if(arr[si]>arr[j]){
                si = j;
            }
        }
        int temp = arr[si];
                arr[si] = arr[i];
                arr[i] = temp;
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
    SelectionSort(arr,n);
    printArray(arr,n);
}