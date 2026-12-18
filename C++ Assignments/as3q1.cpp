#include <iostream>
using namespace std;
int main()
{
    int arr[3]={0};
    cout<<"enter 3 numbers:- ";
    for(int i=0;i<3;i++)
    cin>>arr[i];
    float avg = (arr[0]+arr[1]+arr[2]) /3.0;
    cout<<"avarage of 3 numbers are : "<<avg<<endl;
    return 0;

}