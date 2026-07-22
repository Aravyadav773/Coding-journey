#include <iostream>
using namespace std;
void arav()
{
    cout<<"Arav is a student";
    return;
}
void player()
{
    cout<<"Arav is a good player"<<endl;
    arav();
}
int main()
{
    player();
    return 0;
}