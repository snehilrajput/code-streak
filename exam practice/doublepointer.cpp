#include<iostream>
#include<string>
using namespace std;

class Student
{
    private:
    string name ;
    int rollno ;

    public:
    Student()
    {
        name = "snehil";
        rollno = 101;
    }
    Student(string name , int rollno)
    {
        this-> name = name;
        this-> rollno = rollno;
    }

    void display()
    {
        cout<<"rollno :"<< rollno <<endl;
        cout<< "name : " << name << endl;


    }
};

int main()
{
    int n ;
    cout << "enter number of students"<<endl;
    cin>> n;

    Student **ptr ;  // double pointer
    ptr = new Student*[n];

    //dynamic memory
    for(int i = 0 ; i< n; i++)
    {
        cout <<"\n------dynamic----\n";
        int rollno;
        string name;
        cout<< "enter rollno ";
        cin>> rollno;

        cout<<"enter name: ";
        cin>> name;

        ptr[i] = new Student(name,rollno);

    }

    //display 

    cout<< "\n-----student details are-----\n";
    for(int i = 0 ; i < n ; i++)
    {
        
        ptr[i] ->display();
    }

    //delete 

    for(int i = 0 ; i < n ; i++)
    {
        delete ptr[i];

    }
    delete [] ptr;

    return 0;
}