#include<iostream>
using namespace std;
class Person
{
    char name[40];
    int age;
    public:
        Person(char name[],int age)
        {
            strcpy(this->name,name);
            this->age=age;
        }
};

class Complex
{
    int a, b;
    public:
        void setData(int a,int b)
        {
            this->a=a;
            this->b=b;
        }
        void showData()
        {
            cout<<"\na= "<<a<<" & b= "<<b;
        }
};
void f1()
{
    Complex *c=new Complex;
    c->setData(5,6);
    c->showData();
    delete c; 
}