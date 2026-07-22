#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1,2,3,4,5,5,4,3,5,1};
    int n = sizeof(arr)/4;
    
    //check palindrome
    int i=0;
    int j=n-1;
    while(i<j)
    {
        if(arr[i]=arr[j])
        {
            cout<<"Arrays is palindrome";
            break;
        }
        else{
            cout<<"Arrays is not palindrome";
        }
        i++;
        j--;
    }
}

