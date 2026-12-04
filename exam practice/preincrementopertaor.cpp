#include<iostream>
using namespace std;

class complex
{
    private:
    int imag ;
    int real ;

    public:
    complex(){
        imag = 0;
        real = 0;
    }
    complex (int real , int imag )
    {
        this-> real = real;
        this-> imag = imag ;
    }
    complex& operator++() // no parameter
    {
       
    this->real = this->real + 1;
    this->imag = this->imag + 1;

        return *this;

    }
    void display()
    {
        cout<< real <<"+"<< imag <<"i" <<endl;

    }
};

int main(){
    complex c1(10,20);
    complex c2 = ++c1;
    c2.display();

    return 0;

}