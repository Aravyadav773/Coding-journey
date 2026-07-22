#include<iostream>
using namespace std;
void usa()
{
    cout<<"You are in U.S.A";
    return;   //khatm ho jata hai iske aage nhi chalega function
}
void india()
{
    cout<<"Youu are in India";
    return;
}
int main()
{
    cout<<"hello!"<<endl;
    usa();
    cout<<endl<<"Namaste!"<<endl;
    india();

}
//int ka koi khud se function banate ho to usme return 0; karna hi padega.