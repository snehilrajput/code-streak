#include<iostream>
using namespace std;

class shape
{
    public:
    virtual void area() = 0;
};

class circle : public shape 
{
    private:
    double radius ;
   
    public:
    circle(double radius)
    {
        this-> radius =  radius ;
       
    }
    void area()override
    {
        cout<<"radius " <<radius <<endl;
        cout << "area of circle "
        << 3.14 * radius * radius ;
    }
    

}; 
class sqaure : public shape 
{
    private:
    int length;
    int breadth;


    public:
    sqaure(int length , int breadth)
    {
        this->length = length;
        this->breadth = breadth;
    }

    void area()override
    {
        cout<< length << breadth << endl;
        cout<<"area of sqaure: "
       <<length * breadth  <<endl;
        
    }
};

int main()
{
    circle c1(5);
    c1.area();

    sqaure s1(10,20);
    s1.area();


    return 0;
}