#include<iostream>
using namespace std;
int fact(int);
int main()
{
    int a;
    cin>>a;
    a = fact(a);
    cout<<a;
    return 0;
}
int fact(int a)
{
    if(a)
   return fact(a-1)*a ;
   else return 1;
}