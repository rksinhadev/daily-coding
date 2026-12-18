#include<iostream>
using namespace std;
class Game
{
    protected:
        int arr[5];
    public:
        void setScore(int round,int score)
        {
            arr[round-1]=score;
        }
        int getScore(int round)
        {
            return arr[round-1];
        }
};
class GameResult : public Game
{
    private:
        int a[5];
    public:
        void setResult(int round,int result)
        {
            a[round-1]=result;
        }
        int getResult(int round)
        {
            return a[round-1];
        }
        void FinalResult()
        {
            int k[3]={0};
            for(int i=0;i<5;i++)
            {
                if(a[i]==2)
                      k[2]=k[2]+1;
                else if(a[i]==1)
                    k[1]= k[1]+1;
                else
                    k[0]=k[0]+1;
            }
            cout << "\nwin = " <<k[2];
            cout << "\ndraw = " <<k[1];
            cout << "\nloose = " <<k[0];
            if(k[2]>k[0])
            cout<<"\nwin";
            else if(k[0]>k[2])
            cout<<"\nlose";
            else
            cout<<"\ndraw";
        }
};
class Actor
{   protected:
        char name[20];
        int age;
    public:
        void setName(char n[]) { strcpy(name,n);}
        void setAge(int a) { age=a;}
        char* getName(){return name;}
        int getAge() { return age;}
};
class TVActor : public Actor
{
    int done;
    int running;
    public:
        void setProject(char na[], int ag, int d, int r)
        {
            setName(na);
            setAge(ag);
            done=d;
            running=r;
        }
        
};