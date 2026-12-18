#include<iostream>
#include<cstring>
using namespace std;
class A
{   
    protected:
        int x,y;
    public:
        void setData(int x,int y)
        {
            this->x=x;
            this->y=y;
        }
        virtual void showData()
        {
            cout<<endl;
            cout<<x<<y;
        }
        virtual void input()
        {
            cout<<"\nEnter two numbers: ";
            cin>>x>>y;
        }
};
class B : public A
{
    int p;
    public:
        void input()
        {
            cout << "\nEnter three numbers: ";
            cin>>x>>y>>p;
        }
        void showData()
        {
            cout << endl;
            cout << x << y << p;
        }
};

class Shape
{
    char name[20];
    public:
        void setName(const char n[])
        {
            strcpy(name,n);
        }
        void display()
        {
            cout<<name;
        }
        virtual void area()=0;
};
class Rectangle : public Shape
{
    private:
        int l,b;
    public:
        void area()
        {
            cout<<"\n Enter Length and breadth: ";
            cin>>l>>b;
            cout<<endl<<l*b;
        }
};
class Square : public Shape
{
    private:
        int s;

    public:
        void area()
        {
            cout << "\n Enter Side: ";
            cin >> s;
            cout << endl
             << s*s;
        }
};

int main()
{
    Shape *s;

    s = new Rectangle;
    s->setName("Rectangle");
    cout << "\n";
    s->display();
    s->area();
    delete s;

    cout << "\n";

    s = new Square;
    s->setName("Square");
    cout << "\n";
    s->display();
    s->area();
    delete s;
    return 0;
}