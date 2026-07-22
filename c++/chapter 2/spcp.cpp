#include <iostream>
using namespace std;
    int main()
    {
        int cp;
        cout << " cost price is: ";
        cin>> cp;
        int sp;
        cout<<"selling price is: ";
        cin>> sp;
        if(sp > cp){
            cout<< "profit \n";
            cout<< sp-cp;
        }
        else if(sp < cp){
            cout<<"loss";
            cout<< cp-sp;
        }
        else 
            cout<< "no profit no loss";
    }