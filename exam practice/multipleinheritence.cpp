#include<iostream>
#include<string>
using namespace std;

// student result systems
class Student
{
    protected:
    int rollno;
    string name;

    public:
    Student(){
        rollno = 101;
        name = "abhi";

    }

    Student(int rollno , string name)
    {
        this-> rollno = rollno;
        this-> name = name ;

    }

    void display()
    {
       cout <<"-------detail of students-------"; 
       cout << " rollno " << rollno << endl;
       cout << " name " <<name << endl;
        }


};
class Marks :virtual public Student 
{
    protected:
    int maths , cpp;
    public:
    Marks()
    {
        maths = 89;
        cpp = 90;
    }
    Marks(int rollno , string name, int maths, int cpp)
    :Student(rollno, name)
    {
        this->maths = maths ;
        this->cpp = cpp ;
    }
   
    void displayMarks()
    {
    cout << "----------marks of student----------";
    cout << "maths : " << maths << endl;
    cout << " cpp :" << cpp << endl;
    }
    int getTotalMarks()
    {
        return maths + cpp;
    }
};

class Sports : virtual public Student
{
    protected:
    int score ;

    public:
    Sports(int rollno, string name , int score)
        :Student(rollno, name )
        {
            this->score = score;
        }

        void displaySports(){
            cout <<"---------sports--------"<<endl;
            cout <<"sports score is :" << score <<endl;
        }
        int getsportscore()
        {
            return score;
        }
};

class Result : public Marks , public Sports
{

  public:
  Result(int rollno, string name,int maths , int cpp, int score)
  :Student(rollno, name), Marks(rollno, name ,maths,cpp),Sports(rollno,name,score)
{
  }
void displayResult()
{
    cout<<"-----total result is----------";
    int result = getTotalMarks() + getsportscore();
    cout << "total marks" <<result<<endl;
}
};
int main()
{
    int n ;
    cout<< "enter numbers of student ";
    cin>> n;

      // Array of object pointers
    Result **ptr = new Result *[n];
    //dynamic 
    for(int i = 0; i < n ; i++)
    {
        cout << "------student deatils----";
       
        string name ;
        int score ;
        int rollno;
        int maths;
        int cpp;

        cout << "roll is "<<endl;
        cin >> rollno;
        cout<< "name is "<<endl;
        cin>> name;
        cout <<"maths marks" <<endl;
        cin>> maths; 
        cout << "cpp marks"<< endl;
        cin>> cpp;
        cout << "score marks"<<endl;
        cin>> score;

        ptr[i] = new Result(rollno, name, maths, cpp, score);
    }
      
    //display
    for(int i =0 ; i < n; i++)
    {
       cout << "\n========== Student " << i + 1 << " ==========\n";
        ptr[i] ->display();
        ptr[i]-> displayMarks();
        ptr[i]->displaySports();
        ptr[i]->displaySports();
        ptr[i]->getTotalMarks();
       
    }

    for(int i = 0; i<n ;i++)
    {
        delete ptr[i];
    }
    delete[]ptr;

    return 0;
}

