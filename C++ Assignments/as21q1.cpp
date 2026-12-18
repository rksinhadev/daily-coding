#include<iostream>
#include<fstream>
using namespace std;
void write(char filename[], char data[])
{
    ofstream fout;
    fout.open(filename,ios::out | ios::binary);
    fout<<data;
    fout.close();
}

void read(char filename[])
{
    ifstream fin;
    char ch;
    fin.open(filename,ios::in | ios::binary);
    if(!fin)
        cout<<"\nfile not found";
    else
        {
            while(fin.get(ch))
                cout<<ch;
            fin.close();
        }
}

void append(char filename[],char data[])
{
    ofstream fout;
    fout.open(filename,ios::app | ios :: binary);
    fout<<data;
    fout.close();
}

void copy(char filename1[], char filename2[])
{
    ifstream fin;
    char ch;
    fin.open(filename1, ios::in | ios::binary);
    if (!fin)
        cout << "\nfile not found";
    else
    {
        ofstream fout;
        fout.open(filename2, ios::out | ios::binary);
        while (fin.get(ch))
            {
                fout.put(ch);
            }
        fout.close();
        fin.close();
        cout << "\ndata copied sucessfully..!";
    }
}

class Employee
{
    private:
        int empid;
        char name[30];
        double salary;
    public:
        void input()
        {
            cout<<"ENTER EMPID Name and Salary: ";
            cin>>empid;
            cin.ignore();
            cin.getline(name,30);
            cin>>salary;
        }
        void display()
        {
            cout<<endl;
            cout<<empid<<"  "<<name<<"  "<<salary;
        }
        void store()
        {
            ofstream fout;
            fout.open("Employee.dat",ios::app | ios:: binary);
            fout.write((char*)this,sizeof(*this));
            fout.close();
        }
        void print()
        {
            Employee e;
            ifstream fin;
            fin.open("Employee.dat", ios::in | ios::binary);
            if(!fin)
                cout<<"file not found";
            else
              while(fin.read((char*)&e,sizeof(e)))
                e.display();
        }
        void search(int id)
        {
            Employee e;
            ifstream fin;
            fin.open("Employee.dat",ios::binary);
            while(fin.read((char*)&e,sizeof(e)))
            {
                if(e.empid==id)
                {
                    e.display();
                    fin.close();
                    return;
                }
            }
            cout<<"\nsearch failed";
            fin.close();
        }
        void edit(int id)
        {
            Employee e;
            fstream file;
            file.open("Employee.dat",ios::in | ios::out | ios::binary);
            while(file.read((char*)&e,sizeof(e)))
            {
                if(e.empid==id)
                {
                    cout<<"\nYou are editing in "<<id<<" empid : ";
                    cin.ignore();
                    cin.getline(e.name,30);
                    cin>>e.salary;
                    file.seekp(-sizeof(e), ios::cur);
                    file.write((char *)&e, sizeof(e));
                    cout<<"\nEdited Successfully...!\n";
                    e.display();
                    file.close();
                    return;
                }
            }
            cout<<"\nInvalid empid";
            file.close();
        }
        void del(int id)
        {
            ifstream fin;
            ofstream fout;
            Employee e;
            fin.open("Employee.dat",ios::binary);
            fout.open("temp.dat",ios::binary);
            while(fin.read((char*)&e,sizeof(e)))
            {
                if(e.empid!=id)
                {
                    fout.write((char*)&e,sizeof(e));
                }
            }
            fout.close();
            fin.close();
            remove("Employee.dat");
            rename("temp.dat","Employee.dat");
            cout<<"\ndone...";
        }


};

int main()
{
    int x;
    Employee e1;
    while(1)
    {
        cout<<"\n1. Copy content of a file to another file.";
        cout<<"\n2.Read and Display content of a file";
        cout<<"\n3.Input and Display an Employee";
        cout<<"\n4.Store new Employee in file";
        cout<<"\n5.Print Employee Record from, file";
        cout<<"\n6.Search an Employee from file";
        cout<<"\n7.Edit Employee Data in file";
        cout<<"\n8.Delete an Employee from file records";
        cout<<"\n9.Exit";
        cout<<"\n***************************************";
        cout<<endl;
        cout<<"CHOOSE OPTION: ";
        cin>>x;
        switch(x)
        {
            case 1:
            {
                char file1[15],file2[15];
                cout<<"\nEnter file names: ";
                cin>>file1>>file2;
                copy(file1,file2);
                break;
            }
            case 2:
            {
                char file3[15];
                cout<<"Enter file name: ";
                cin>>file3;
                read(file3);
                break;
            }
            case 3:
            {
                e1.input();
                e1.display();
                break;
            }
            case 4:
            {
                int y;
                cout<<"number of employee: ";
                cin>>y;
                while(y--)
                {
                    e1.input();
                    e1.store();
                }    
                break;
            }
            case 5:
            {
                e1.print();
                break;
            }
            case 6:
            {
                e1.search(101);
                break;
            }
            case 7:
            {
                e1.edit(101);
                break;
            }
            case 8:
            {
                e1.del(101);
                break;
            }
            case 9:
                exit(0);
            default:
                cout<<"\ninvalid choose..try again!";

        }
    }

}