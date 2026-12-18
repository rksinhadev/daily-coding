#include<iostream>
using namespace std;
class Complex
{
    private:
        int a,b;
    public:
        void setvalue(int x,int y)
        {
            a=x;
            b=y;
        }
        void printvalue()
        {
            cout<<"the complex number is: ";
            cout<<a;
            if(b>=0)
                cout<<"+"<<b<<"i"<<endl;
            else
                cout<<b<<"i"<<endl;
        }
};
int main()
{
    Complex c1,c2,c3,c4;
    c1.setvalue(3,4);
    c2.setvalue(7,-9);
    c3.setvalue(5,0);
    c4.setvalue(6,-2);
    c1.printvalue();
    c2.printvalue();
    c3.printvalue();
    c4.printvalue();
    return 0;
}