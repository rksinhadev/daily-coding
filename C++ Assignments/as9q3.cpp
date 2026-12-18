#include<iostream>
using namespace std;
class TestResult{
    private:
        int roll_no, right, wrong, net_score;
        static int right_weightage, wrong_weightage;
    public:
        void set_roll_no(int x) { roll_no=x;}
        void set_right(int y) {right = y;}
        void set_wrong(int z) { wrong = z;}
        void set_net_score(int a) { net_score=a;}
        static void set_right_weightage(int b) { right_weightage = b;}
        static void set_wrong_weightage(int c) { wrong_weightage = c;}

        int get_roll_no() { return roll_no;}
        int get_right() { return right;}
        int get_wrong() { return wrong;}
        static int get_right_weightage() { return right_weightage;}
        static int get_wrong_weightage() { return wrong_weightage;}
};

int main()
{   
    TestResult t[5];
    for(int i=0;i<5;i++)
    {
        t[i].set_roll_no(i);
        
    }
}