#include<iostream>
using namespace std;
int max(int, int);
float max(int, float);
float max(float, int);
float max(float, float);
int main()
{
    cout<<"max is "<<max(3,5)<<endl;
    cout<<"max is "<<max(3,6.5f)<<endl;
    cout<<"max is "<<max(7.1f,5)<<endl;
    cout<<"max is "<<max(11.6f,5.9f)<<endl;
    return 0;
}
int max(int a, int b)
{
        return a>b?a:b;
}
float max(int a, float b)
{
    return a>b?a:b;        
}
float max(float a, int b)
{
    return a>b?a:b;       
}
float max(float a, float b)
{
    return a>b?a:b;        
}


//user se ek number lo or btana hai ki number interger hai ya real constant.