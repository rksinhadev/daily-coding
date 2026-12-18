#include<iostream>
using namespace std;
class Numbers
{
    int size,*arr;
    public:
        Numbers(int s)
        {
            size=s;
            arr = (int *)malloc(sizeof(size * sizeof(int)));
        }
        Numbers(Numbers &n)
        {
            size=n.size;
            arr = (int *)malloc(sizeof(size * sizeof(int)));
            
            for(int i=0;i<size;i++)
            arr[i]=0;
        }
        ~Numbers()
        {
            free(arr);
        }
};