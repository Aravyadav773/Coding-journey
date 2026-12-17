#include<iostream>
using namespace std;
int main(){
	int m;
	cout<<"enter first row: ";
	cin>>m;
	int n;
	cout<<"Enter first col: ";
	cin>>n;
	int p;
	cout<<"enter second row: ";
	cin>>p;
	int q;
	cout<<"Enter second col: " ;
	cin>>q;
	if(n==p){
		int arr[m][n];
		cout<<"Enter first matrix: ";
		for(int i=0; i<m; i++){
			for(int j =0; j<n; j++){
				cin>>arr[i][j];
			}
		}
		int brr[p][q];
		cout<<"Enter second matrix: ";
		for(int i=0; i<p; i++){
			for(int j =0; j<q; j++){
				cin>>brr[i][j];
			}	
		}
		int res[m][q];
		for(int i=0;i<m;i++){
			for(int j =0; j<q; j++){
				res[i][j] = 0;
				for(int k=0; k<p;k++){
					res[i][j] += arr[i][k]*brr[k][j];
				}
			}
		}
		cout<<"Matrix after multiplication:"<<endl;
		for(int i=0; i<m; i++){
			for(int j=0; j<q; j++){
				cout << res[i][j]<<" ";
			}
			cout<<endl;
		}
	}
	else{
		cout<<"Invalid matrix";
	}
}
	

    