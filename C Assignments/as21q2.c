#include<stdio.h>
float si(float,float,float); 
int main()
{
    float x,y,z, sim;
    printf("enter p r and t:-");
    scanf("%f %f %f",&x,&y,&z);
    sim=si(x,y,z);
    printf("%.2f",sim);
    return 0;
}
float si(float p,float r, float t)
{
    float sint;
    sint=p*r*t/100;
    return sint;
}