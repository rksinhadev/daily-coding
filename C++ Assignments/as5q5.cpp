#include <iostream>
using namespace std;
int add(int, int);
double add(int, double);
double add(double, int);
double add(double, double);
int main()
{
    cout << add(4, 5) << endl;
    cout << add(4, 5.7) << endl;
    cout << add(8.2, 6) << endl;
    cout << add(8.2, 9.5) << endl;
    return 0;
}
int add(int a, int b)
{
    return a + b;
}
double add(double a, int b)
{
    return a + b;
}
double add(int a, double b)
{
    return a + b;
}
double add(double a, double b)
{
    return a + b;
}