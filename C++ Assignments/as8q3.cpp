#include <iostream>
using namespace std;
class Date
{
private:
    int d, m, y;

public:
    void setDate(int, int, int);
    void display();
    void displayn();
};
void Date ::setDate(int a, int b, int c)
{
    d = a;
    m = b;
    y = c;
}
void Date::display()
{
    cout << "d = " <<d<< ", m = "<<m<<", y = "<<y<< endl;
}
void Date :: displayn()
{
   
}
int main()
{
    Date d1, d2, d3;
    d1.setDate(4, 12, 2004);
    d2.setDate(5, 07, 2016);
    d3.setDate(6, 05, 2022);
    d1.display();
    d2.display();
    d3.display();
    return 0;
}