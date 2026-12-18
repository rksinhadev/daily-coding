#include<iostream>
using namespace std;
class Time
{
    int hr,min,sec;
    public:
        void setTime(int hr,int min,int sec)
        {
            this->hr=hr;
            this->min=min;
            this->sec=sec;
        }
        void showTime()
        {
            cout<<"\ntime is: "<<hr<<" : "<<min<<" : "<<sec;
        }
        void setHr(int hr ) { this->hr = hr;}
        void setMin(int min){this->min = min;}
        void setSec(int sec){ this->sec = sec;}
        int getHr(){return hr;}
        int getMin(){return min;}
        int getSec(){ return sec;}

        Time* createArray(int size)
        {
            Time *t=new Time[size];
            return t;
        }

        void sortArray(Time arr[], int size)
        {
            for (int i = 0; i < size - 1; i++)
            {
                for (int j = i + 1; j < size; j++)
                {
                    if (arr[i].hr > arr[j].hr ||
                        (arr[i].hr == arr[j].hr &&
                         arr[i].min > arr[j].min) ||
                        (arr[i].hr == arr[j].hr &&
                         arr[i].min == arr[j].min &&
                         arr[i].sec > arr[j].sec))
                    {
                        Time temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }
        }

        void displayArray(Time arr[], int size)
        {
            for (int i = 0; i < size; i++)
            {
                arr[i].showTime();
                cout << endl;
            }
        }
};

class String
{
    char *ptr;
    int length;
    public:
        String()
        {
            ptr = NULL;
            length = 0;
        }
        void createArray(char str[])
        {
            length= strlen(str);
            ptr= new char[length+1];
            strcpy(ptr,str);
        }
        void upper()
        {
            for(int i=0;ptr[i]!='\0';i++)
            ptr[i]=toupper(ptr[i]);
        }
        void lower()
        {
            for (int i = 0; ptr[i] != '\0'; i++)
                ptr[i] = tolower(ptr[i]);
        }
        void printString()
        {
            cout<<ptr;
        }
        char* retString()
        {
            return ptr;
        }
        int retlenstr()
        {
            return length;
        }
        ~String()
        {
            delete[] ptr;
        }
};