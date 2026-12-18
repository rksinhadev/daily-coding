#include<iostream>
using namespace std;
class Fraction
{
    long numerator;
    long denominator;
    public:
        Fraction(long n=0, long d=0)
        {

        }
        Fraction operator+(const Fraction &f)
        {
            Fraction temp;
            temp.denominator=lcm(denominator,f.denominator);
            temp.numerator=numerator*(temp.denominator/denominator) + f.numerator*(temp.denominator/f.denominator);
            return temp;
        }
        long lcm(long d1,long d2)
        {
            for (long i = (d1 > d2 ? d1 : d2);; i++)
                if (i % d1 == 0 && i % d2 == 0)
                    return i;
        }
        bool operator<(const Fraction &f)
        {
            return numerator * f.denominator < f.numerator * denominator;
        }
};


class Distance
{
    int km, m, cm;
    public:
        //methods;
        Distance()
        {
            km = m = cm = 0;
        }
        Distance operator+(const Distance &d)
        {
            Distance temp;
            temp.km=km+d.km;
            temp.m=m+d.m;
            temp.cm=cm+d.cm;
            temp.correct();
            return temp;
        }
        void correct()
        {
            m+=cm/100;
            cm=cm%100;

            km+=m/1000;
            m=m%1000;
        }
        Distance operator--()
        {
            if(cm==0)
            if(m==0)
            if(km==0){}
            else {km--; m=999; cm=99;}
            else { m--;cm=99;}
            else {cm--;}
            return *this;    
        }
        Distance operator--(int)
        {   Distance temp= *this;
            if(cm==0)
            if(m==0)
            if(km==0){}
            else {km--; m=999; cm=99;}
            else { m--;cm=99;}
            else {cm--;}
            return temp;    
        }
};


class Array
{
    int *p;
    int size;
    public:
        //methods
        Array(int s)
        {
            size=s;
            p=(int*)malloc(sizeof(int)*s);
            for(int i=0;i<s;i++)
            cin>>p[i];
        }
        int operator[](int j)
        {
            return p[j];
        }
        ~Array()
        {
            free(p);
        }
};