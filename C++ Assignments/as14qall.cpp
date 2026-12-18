#include<iostream>
using namespace std;
class Complex
{
    int a,b;
    public:
        Complex()
        {
            a=b=0;
        }
        friend Complex operator+(Complex,Complex);
        friend Complex operator-(Complex,Complex);
        friend Complex operator*(Complex,Complex);
};
Complex operator+(Complex c,Complex d)
{
    Complex temp;
    temp.a= c.a + d.a;
    temp.b= c.b + d.b;
    return temp;
}

Complex operator-(Complex c,Complex d)
{
    Complex temp;
    temp.a = c.a - d.a;
    temp.b = c.b - d.b;
    return temp;
}

Complex operator*(Complex c,Complex d)
{
    Complex temp;
    temp.a = c.a * d.a - c.b * d.b;
    temp.b = c.a * d.b + c.b * d.a;
    return temp;
}

class Time
{
private:
    int h, m, s;

public:
    void setTime()
    {
        m += s / 60;
        s = s % 60;

        h += m / 60;
        m = m % 60;

        h = h % 12;
        if (h == 0)
            h = 12;
    }
    void operator++()
    {
        s++;
        setTime();
    }
    void operator = (Time t)
    {
        h=t.h;
        m=t.m;
        s=t.s;
    }
    friend ostream& operator<<(ostream&,Time );
    friend istream& operator>>(istream&, Time&);
};
ostream& operator<<(ostream& dout, Time t)
{
    dout<<t.h<<" : "<<t.m<<" : "<<t.s;
    return dout;
}
istream& operator >>(istream& din, Time &t)
{
    din>>t.h>>t.m>>t.s;
    return din;
}

class Array
{
    int *p;
    int size;

public:
    // methods
    Array(int s)
    {
        size = s;
        p = (int *)malloc(sizeof(int) * s);
        for (int i = 0; i < s; i++)
            cin >> p[i];
    }
    int operator[](int j)
    {
        return p[j];
    }
    void operator =(Array a)
    {
        free(p);
        size=a.size;
        p = (int *)malloc(sizeof(int) * size);
        for (int i = 0; i < size; i++)
            p[i]=a.p[i];
    }
    friend Array operator +(Array& ,Array& );
    ~Array()
    {
        free(p);
    }
};

Array operator+(Array &a, Array &b)
{
    Array temp(a.size + b.size);

    for (int i = 0; i < a.size; i++)
        temp.p[i] = a.p[i];

    for (int i = 0; i < b.size; i++)
        temp.p[a.size + i] = b.p[i];

    return temp;
}