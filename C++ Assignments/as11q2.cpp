#include<iostream>
using namespace std;
class Student
{
    char name[20];
    int roll_no;
    char email_id[40];
    char mobile[15];
    double cgpa;

    public:
        Student(char n[], int r, char e[], char m[], double c)
        {
            strcpy(name,n);
            roll_no=r;
            strcpy(email_id,e);
            strcpy(mobile,m);
            cgpa=c;
        }
        void display()
        {

            cout << " " << roll_no << " " << name << " " << cgpa << " " << email_id << " " << mobile << endl;
        }
};