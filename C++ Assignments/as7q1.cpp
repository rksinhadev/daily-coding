#include <iostream>
using namespace std;
int hcf(int, int);
int main()
{
    int a, b;
    cout << "enter 2 numbers: ";
    cin >> a >> b;
    cout << endl;
    cout << "the hcf is " << hcf(a, b);
    return 0;
}

int hcf(int a, int b)
{
    /*
    int i,min;
    min = a<b?a:b;
    for (i = min; i >=1 ; i--)
        if (a%i == 0 && b%i == 0)
            return i;
    */
    if (b == 0)
        return a;

    return hcf(b, a % b); //gcd euclidean method
}