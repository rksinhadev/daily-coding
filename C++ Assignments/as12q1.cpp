#include<iostream>
using namespace std;
class Complex
{
    private:
        int a,b;
    public: 
        Complex(int x,int y): a(x),b(y) {}
        Complex():a(0),b(0) {}
        void showData(){ cout<<"\na= "<<a<<" , b= "<<b; }
        Complex operator + (const Complex &c)
        {
            Complex temp;
            temp.a=a+c.a;
            temp.b=b+c.b;
            return temp;
        }
        Complex operator - (const Complex &d)
        {
            Complex temp;
            temp.a=a-d.a;
            temp.b=b-d.b;
            return temp;
        }
        Complex operator * (const Complex &f)
        {
            Complex temp;
            temp.a = a * f.a - b * f.b;
            temp.b = a * f.b + b * f.a;
            return temp;
        }
        bool operator == (const Complex &e)
        {
            return a==e.a && b==e.b ;
        }

};