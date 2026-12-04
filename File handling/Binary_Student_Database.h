//file handling 
#include<iostream>
#include<string>
using namespace std;

class Student
{
private:    
    int rollno;
    char name[50];
    char depart[50];
    float cgpa;
    bool activestatus;

public:
    Student(int rollno, const char* name , const char* depart , float cgpa, bool activestatus)  
    {
        this->rollno = rollno;
        strcpy(this->name , name);  
        strcpy(this->depart, depart);
        this->cgpa = cgpa ;
        this->activestatus = activestatus;
    
    }  
void accpet ()
{
    cout<<"enter details :" <<endl;
  

}
};