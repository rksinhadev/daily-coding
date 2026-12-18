#include<iostream>
using namespace std;
void swap(int &,int &);
void sort(int (&)[5], bool=true);
int main()
{
    int a[5];
    bool x;
    cout<<"enter 5 number to sort: "<<endl;
    for(int i=0;i<5;i++)
        cin>>a[i];
    sort(a,true);
    sort(a,false);
    sort(a);
    return 0;
}
void sort(int (&a)[5], bool x)
{
    int i,j;
    if(x==true)
        {
            //sort in ascending
            for(i=0;i<4;i++)
                for(j=i+1;j<5;j++)
                    if(a[i]>a[j])
                        swap(a[i],a[j]);
            for(i=0;i<5;i++)
                cout<<a[i]<<" ";
            cout<<endl;
        }
    else
        {
            //sort in descending
            for (i = 0; i < 4; i++)
                for (j = i + 1; j < 5; j++)
                    if (a[i] < a[j])
                        swap(a[i], a[j]);
            for (i = 0; i < 5; i++)
                cout << a[i] << " ";
            cout<<endl;
        }
}
void swap(int &a,int &b)
{
    a= a + b - (b=a);
}
