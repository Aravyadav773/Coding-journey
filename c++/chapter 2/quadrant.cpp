#include<iostream>
using namespace std;
int main()
{
   int x,y;
   cout<<"x = ";
   cin>>x;
   cout<<"y = ";
   cin>>y;
   cout<<"("<<x<<","<<y<<")";
   if(x>0 && y>0)
   {
    cout<<"point lies in 1st Quadrant";
   }
   else if(x<0 && y>0)
   {
    cout<<"point lies in 2nd Quadrant";
   }
   else if(x<0 && y<0)
   {
    cout<<"point lies in 3rd Quadrant";
   }
   else if(x>0 && y<0)
   {
    cout<<"point lies in 4th Quadrant";
   }
   else if(x==0)
   {
    cout<<"point lies Y-axis";
   }
   else if (y==0)
   {
    cout<<"point lies in X-axis";
   }
   else 
   {
    cout<<"point lies in origin";
   }
}