#include<iostream>
using namespace std;
class Customer
{
    private:
        int mobile;
        char name[20], email[50] ;
        static int cust_id;
    public:
        Customer()
        {
            
        }
        Customer(char ch1[], char ch2[], int mob)
        {
            strcpy(name,ch1);
            strcpy(email,ch2);
            mob=mobile;
        }
};