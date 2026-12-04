#include<iostream>
using namespace std;

class Student
{
    private:
    int rollno;
    int marks;

    public:
    Student(int rollno , int marks)
    {
        this->rollno = rollno;
        this->marks = marks;

    }

    //syntax of friend function friend functionname (classname object)
friend void display(Student s);
};

void display(Student s)
{
    cout<<"rollno :"<< s.rollno <<endl;
    cout << "marks: "<< s.marks <<endl;
    cout<<endl;
}

int main()
{
    Student s1(101, 89);
    Student s2(102, 80);

    display(s1); //calling way of friend function
    display(s2);

    return 0;
}