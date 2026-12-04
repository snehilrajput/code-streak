#include<iostream>
using namespace std;

class complex
{
    private:
    int imag;
    int real;

    public:
    complex()
    {
        int real = 0 ;
        int imag = 0;
    
    }
    complex(int real , int imag){
        this-> real = real;
        this-> imag = imag;

    }

    complex operator - ( ) // no parameter
    {
        complex temp;
        temp.real= -this->real;
        temp.imag= -this->imag;

        return temp;
    }
    void display(){
        cout <<real  <<"+" << imag<<"i" <<endl;



    }
};   

int main(){
    complex c1(10,20);
    complex c3 = -c1;
    c3.display();
}