#include <iostream>
using namespace std;
int main()
{
    int a[2][4] = {{1,4,6,8},{7,8,94,6}};
    int b[2][4] = {{12,6,7,8},{9,4,6,8}};
    int c[2][4];
    for(int i=0; i<2; i++)
    {
        for(int j=0; j<4; j++)
        {
           c[i][j] = a[i][j] + b[i][j];
        }
    }
    for(int i=0; i<2; i++)
    {
        for(int j=0; j<4; j++)
        {
           cout<< c[i][j] <<" ";
        }
        cout<<endl;
    }
    
}