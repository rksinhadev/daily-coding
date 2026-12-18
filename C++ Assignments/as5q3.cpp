#include<iostream>
using namespace std;
float area(int );
int area(int, int);
float area(float, int);
int main()
{
    int x,y;
    float z;
    cout<<"choose option below to find its area"<<endl;
    cout<<"*************************************"<<endl;
    cout<<"1. Circle"<<endl;
    cout<<"2. Rectangle"<<endl;
    cout<<"3. Triangle"<<endl;
    cout<<"*************************************"<<endl;
    cin>>x;
    switch(x)
    {
        case 1:
            cout<<"enter radius of circle"<<endl;
            cin>>x;
            cout<<"area of circle is "<<area(x);
            break;
        case 2: 
            cout<<"enter length and breadth of ractangle"<<endl;
            cin>>x>>y;
            cout<<"area of rectangle is "<<area(x,y);
            break;
        case 3:
            cout<<"enter height and base of triangle"<<endl;
            cin>>z>>y;
            cout<<"area of triangle is "<<area(z,y);
            break;
        default:
                cout<<"invalid choice! Try Again........";
    }
    return 0;
}
float area(int r)
{
    return 3.14*r*r;
}
int area(int l,int b)
{
     return l*b;
}
float area(float h, int b)
{
    return 0.5*h*b;
}