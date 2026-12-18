#include<iostream>
using namespace std;
void printprime(int,int);
int isprime(int);
int isprime(int a)
{
    if (a == 1)
        return 0;
    for (int i = 2; i <= a / 2; i++)
        if (a % i == 0)
            return 0;
    return 1;
}
void printprime(int a,int b)
{
    int c = a>b?b:a;
    int d= a<b?b:a;

    for(int i=c;i<=d;i++)
    if(isprime(i))
    cout<<i<<" ";
}
int main()
{
    int a,b;
    cout<<"enter two numbers: ";
    cin>>a>>b;
    printprime(a,b);
    return 0;   
}