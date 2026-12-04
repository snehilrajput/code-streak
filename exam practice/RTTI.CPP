#include<iostream>
#include<string>
#include<typeinfo>
using namespace std;

class Employee
{
    protected:
    int id ;
    string name;

    public:
    Employee(int id,string name)
    {
        this->id = id;
        this->name = name;
    }

    virtual void display()
    {
        cout << "ID : " << id <<endl;
        cout << "NAME : " << name << endl;
    }                                                    
    virtual ~Employee()
    {

    }
};
class Manager : virtual public Employee
{
    private:
    int teamSize;
    public:
    Manager(int id, string name, int teamSize)
    : Employee(id, name)
    {
        this->teamSize = teamSize;
    }

    void display()override
    {
        Employee :: display();
        cout << "teamsize : "<< teamSize <<endl;
    }
    void manageTeam()
    {
        cout << "Manager is managing the team." << endl;
    }

};

class Developer : virtual public Employee
{
    private:
    string language;

    public:
    Developer(int id, string name , string language)
    :Employee(id, name)
    {
        this-> language = language;
    }
     void display()override
     {
        Employee::display();
        cout << "language :" << language <<endl;
     }
    void writeCode()
    {
        cout << "Developer is writing code." << endl;
    }
};

int main()
{
    Employee *emp[2];

    emp[0] = new Manager(101, "snehil" ,10);
    emp[1] = new Developer(102,"amit","c++");


    for(int i = 0; i< 2; i++)
    {
        emp[i]->display();

        //RTTI USING TYPID 
        if(typeid(*emp[i])==typeid(Manager))
        {
            cout << "type : manager "<<endl;
            
            //RTTI USING DYNAMIC_CAST
            Manager *m = dynamic_cast<Manager*>(emp[i]);

            if( m != nullptr)
            {
                m->manageTeam();
            }
        }
    else if(typeid(*emp[i]) == typeid(Developer))   
    {
        cout <<"type : developer " <<endl;

        //RTTI USING DYNAMIC CAST
        Developer *d = dynamic_cast<Developer*>(emp[i]);

        if(d != nullptr)
        {
            d->writeCode();
        }
    }    
 }
 for(int i = 0; i< 2; i++)
 {
    delete emp[i];
 
    }

}