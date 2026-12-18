#include<iostream>
using namespace std;
class Complex
{
    int a, b;

public:
    Complex()
    {
        a = b = 0;
    }
    friend Complex operator - ( Complex);
};
Complex operator-(Complex c)
{
    c.a=-c.a;
    c.b=-c.b;

}