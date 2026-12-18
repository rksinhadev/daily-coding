#include <stdio.h>
int g = 10;
void localExample()
{
    int x = 5;
    printf("\nInside localExample function:");
    printf("\nLocal variable x=%d", x);
}
void staticExample()
{
    static int s = 1;
    printf("\nStatic variable s=%d", s);
    s++;
}
int main()
{
    printf("Demonstration of Variable Scope in C\n");
    printf("\nGlobal variable g=%d (Accessible anywhere)\n", g);
    localExample();
    printf("\n\nCalling staticExample multiple times:");
    staticExample();
    staticExample();
    staticExample();
    printf("\n\nDemonstrating Block Scope:");
    int a = 100;
    printf("\nOuter a=%d", a);
    {
        int a = 200;
        printf("\nInner a=%d", a);
    }
    printf("\nOuter a again=%d", a);
    int m = 50;
    printf("\n\nLocal variable m inside main=%d", m);
    printf("\n\nProgram ends, now all local variables are destroyed.\n");
    return 0;
}
