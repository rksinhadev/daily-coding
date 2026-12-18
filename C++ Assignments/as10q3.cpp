#include<iostream>
using namespace std;
class Time
{
    private:
        int hr,min,sec;
    public:
        Time(int a, int b, int c)
        {
            if (c>60) { sec = c - 60; b = b + 1; }          
            else sec = c;

            if (b>60) { min = b - 60; a = a + 1; }          
            else min = b;

            if(a>12) { hr = a % 12;}
            else hr = a;
        }
};