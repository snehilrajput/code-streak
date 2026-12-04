#include<iostream>
using namespace std;

class complex {
    private:
    int imag ;
    int real ;
    
    public:
    complex(){
    imag = 0;
    real = 0;
    }    

    complex(int real , int imag)
    {
        this-> imag = imag;
        this-> real = real;
    }

complex operator++(int dummy)
{
    complex temp = *this;
   this->real = this->real + 1;
    this->imag = this->imag + 1;
    return temp;
}
void display (){
    cout << real << "+" << imag << "i" << endl;
    
}

};

int main()
{
    complex c1(10,20);

    complex c2 = c1++;

    cout << "c2 old value:";
    c2.display();
    
    cout <<"c1 new value :"; 
    c1.display();
}

