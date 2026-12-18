#include<iostream>
using namespace std;
void swap(int &, int &);
int main()
{
    int a,b;
    cout<<"enter two numbers: ";
    cin>>a>>b;
    cout<<"original numbers are "<<a<<" & "<<b<<endl;
    swap(a,b);
    cout<<"swapped numbers are "<<a<< " & "<<b;
    return 0;
}
void swap(int &a, int &b)
{
    int t;
    t=a;
    a=b;
    b=t;
}