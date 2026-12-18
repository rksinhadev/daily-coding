#include<iostream>
using namespace std;
class Complex
{
    private:
        int a,b;
    public:
        void setData(int, int);
        void showData();
        Complex add(Complex);
        Complex subtract(Complex);
        Complex multiply(Complex);
};
void Complex :: setData(int x,int y)
{
    a=x;
    b=y;
}
void Complex :: showData()
{
    cout<<"the complex number is "<<a;
    if(b>=0)
        cout<<"+"<<b<<"i"<<endl;
    else
        cout<<b<<"i"<<endl;
}
Complex Complex :: add(Complex c1)
{
    cin>>a>>b;
}