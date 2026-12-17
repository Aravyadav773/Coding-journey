#include<stdio.h>
int main(){
    int arr[]  = {1,3,4,6,8,9,10,23,45,67};
    int n;
    n = sizeof(arr)/sizeof(arr[0]);
    int low = 0;
    int high = n-1;
    int found = -1;
    int mid,key;
    printf("Element to be find: ");
    scanf("%d",&key);
    while(low <= high){
        mid = low + (high -low)/2;
        
        if(arr[mid] == key){
            found = mid;
            break;
        }
        else if(arr[mid] < key){
            
            low = mid +1;
        }
        else{
            high = mid -1;
        }

    }
    if (found != -1){
        printf("Element at %d index",found);
    }
    else{
        printf("Element not found");
    }
    return 0;
}