#include<iostream>
#include<cstring>
using namespace std;

class Person
{
    private:
        char name[40];
        int age;
    protected:
        void setterName(char n[])
        {
            strcpy(name,n);
        }
        void setterAge(int age)
        {
            this->age=age;
        }
        char* getterName()
        {
            return name;
        }
        int getterAge()
        {
            return age;
        }
};
class Employee : public Person
{
    private:
        double salary;
    public:
        void setEmployee(char n1[],int a,double salary)
        {   
            this->setterName(n1);
            this->setterAge(a);
            this->salary=salary;
        }
        void showEmployee()
        {
            cout<<"\nName is "<<this->getterName()<<" , Age is "<<this->getterAge()<<" & salary is "<<salary;
        }
};
class Circle
{
    private:
        double radius;
    public:
        void setRadius(double r)
        {
            radius=r;
        }
        double getRadius()
        {
            return radius;
        }
        double getArea()
        {
            return 3.14*radius*radius;
        }
};
class ThickCircle : public Circle
{
    private:
        double thickness;
    public:
        void setThickness()
        {

        }
        double getThickness()
        {

        }
};