#include<iostream>
using namespace std;
inline int square(int x)
{
    return x*x;
}
int main()
{
    int k1,k2;
    k1=square(5);
    cout<<"square of 5 is:"<<k1<<endl;
}