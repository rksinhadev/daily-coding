#include <iostream>
#include<stdio.h>
#include<string.h>
#include<ctype.h>
using namespace std;
void swap(char &, char &);
void sort(char (&)[20], bool = true);
int main()
{
    char a[20];
    cout << "enter a string: " << endl;
    fgets(a,20,stdin);
    a[strlen(a)-1]='\0';
    sort(a, true);
    sort(a, false);
    sort(a);
    return 0;
}
void sort(char (&a)[20], bool x)
{
    int i, j;
    if (x == true)
    {
        // sort in ascending
        for (i = 0; a[i]; i++)
            for (j = i + 1; a[j]; j++)
            {
                if(a[i] == ' ' || a[j] == ' ')
                    continue;
                if (tolower(a[i]) > tolower(a[j]))
                    swap(a[i], a[j]);
            }
        for (i = 0; a[i]; i++)
            cout << a[i];
        cout << endl;
    }
    else
    {
        // sort in descending
        for (i = 0; a[i]; i++)
            for (j = i + 1; a[j]; j++)
            {
                if (a[i] == ' ' || a[j] == ' ')
                    continue;
                if (tolower(a[i]) < tolower(a[j]))
                    swap(a[i], a[j]);
            }
        for (i = 0; a[i]; i++)
            cout << a[i];
        cout << endl;
    }
}
void swap(char &a, char &b)
{
    char temp;
    temp=a;
    a=b;
    b=temp;
}
