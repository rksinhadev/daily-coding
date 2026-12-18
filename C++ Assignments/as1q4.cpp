#include<iostream>
using namespace std;
int lcm(int,int);
int lcm(int a,int b)
{
    int max= a<b?b:a;
    int l;
    for(int i=a*b;i>=max;i--)
    if(i%a==0 && i%b==0)
    l=i;
    return l;
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<lcm(a,b);

}