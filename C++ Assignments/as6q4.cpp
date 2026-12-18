#include<iostream>
using namespace std;
int lcm(int,int,int);
int main()
{
    int a,b,c;
    cout<<"enter 3 numbers: ";
    cin>> a>>b >> c;
    cout<<endl;
    cout<<"the lcm is "<< lcm(a,b,c);
    return 0;
}

int lcm(int a,int b,int c)
{
    int i;
    for(i=2;i<=(a*b*c);i++)
        if(i%a==0 && i%b==0 && i%c==0)
            return i;
    
}