#include<stdio.h>
struct Employee input(struct Employee);
void display(struct Employee);
void sort(struct Employee *, int);
void sortname(struct Employee *, int);
struct Employee
{
    int id;
    char name[20];
    float salary;
};
void sort(struct Employee *e,int size)
{
    struct Employee temp;
    int i,j;
    for(i=0;i<size-1;i++)
    for(j=i+1;j<size;j++)
    if(e[i].salary>e[j].salary)
    {
    temp=e[i];
    e[i]=e[j];
    e[j]=temp;
    }
}
void sortname(struct Employee *e,int size)
{
    struct Employee temp;
    int i,j;
    for(i=0;i<size-1;i++)
    for(j=i+1;j<size;j++)
    if(e[i].name[i]>e[j].name[j])
    {
    temp=e[i];
    e[i]=e[j];
    e[j]=temp;
    }
}
struct Employee input(struct Employee e1)
{      
    scanf("%d %s %f",&e1.id, &e1.name, &e1.salary);
    return e1;
}
void display(struct Employee e1)
{
    printf("   %d   ||   %s   ||   %.2f   \n", e1.id, e1.name, e1.salary);
}
int main()
{
    struct Employee e[10];
    int i;
    float max;
    printf("Enter 10 Employees ID NAME SALARY: \n");
    for(i=0;i<10;i++)
    e[i] = input(e[i]);
    sortname(e,10);
    for(i=0;i<10;i++)
    display(e[i]);
    /*
    max=e[0].salary;
    for(i=1;i<10;i++)
    if(max<e[i].salary)
    max=e[i].salary;
    printf("%.2f",max);
    */
    //display(e1);

    return 0;
}