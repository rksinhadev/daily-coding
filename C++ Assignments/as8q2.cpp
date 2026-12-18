#include<iostream>
using namespace std;
class Time
{
    private: 
    int hr,min,sec;
    public:
        void setTime(int, int, int);
        void display();
    };
void Time :: setTime(int x, int y, int z)
{
    hr = x;
    min = y;
    sec = z;
}
    void Time::display()
{
    cout<<"the time is "<<hr<<" hr "<<min<<" min "<<sec<<" sec"<<endl;
}
int main()
{
    Time t1,t2,t3;
    t1.setTime(4,50,32);
    t2.setTime(5,36,16);
    t3.setTime(6,59,47);
    t1.display();
    t2.display();
    t3.display();
    return 0;
}