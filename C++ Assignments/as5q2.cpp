#include<iostream>
using namespace std;
int add(int, int, int=0);
int main()
{
    cout<<add(4,5)<<endl;
    cout<<add(4,2,7)<<endl;
    return 0;
}
int add(int a, int b, int c)
{
    return a+b+c;
}