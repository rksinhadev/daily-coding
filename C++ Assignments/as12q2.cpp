#include <iostream>
using namespace std;
class Time
{
    private:
        int hr,min,sec;
    public:
        void setTime(int h, int m, int s) 
        {
            m += s / 60;
            sec = s % 60;

            h += m / 60;
            min = m % 60;

            hr = h % 12;
            if (hr == 0)
                hr = 12;
        }
        void showTime() { cout << "\nTime is --- "<<hr<<" : "<<min<<" : "<<sec; }
        bool operator >(const Time &t)
        {
            return (hr>t.hr) || (hr==t.hr && min>t.min) ||(hr==t.hr && min==t.min && sec > t.sec);
        }
        void operator ++()
        {
            sec++;
            setTime(hr,min,sec);
        }
        Time operator+(Time t1)
        {
            Time temp;
            temp.setTime(hr+t1.hr, min+t1.min, sec+t1.sec);
            return temp;
            
        }
};