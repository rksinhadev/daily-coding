#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    for (i = 1; i <= n; i++)
        for (j = 1; j <= (n * 2) - 1; j++)
            cout<<(fact(j) / (fact(i)*fact(j-i))) / ;
        cout<<endl;
/*

    int n,i,j;
    cin>>n;
    for(i=1;i<=n;i++)
    {
    for(j=1; j<=(n*2)-1; j++)
    {
        j = j - 1 + (j + 1);
        if ((i + j) == (n + 1) || (j - i) == (n - 1))
            cout << 1;
        else
            cout << "  ";
    }
    cout<<endl;

    }
*/