
#include<iostream>
using namespace std;

class complex{
    private:
    int real ;
    int imag;

    public:
    complex(){
        int real = 0;
        int imag = 0;
    }
    complex(int real, int imag)
    {
        this->real = real;
        this->imag = imag;

    }
    complex& operator+(complex& obj)
    {
        complex temp;
        temp.real = real+ obj.real;
        temp.imag =  imag + obj.imag;

        return temp;
    }
    void display(){
        cout << real<< "+" << imag <<"i"<< endl;
    }
};

int main(){
    complex c1 (10, 20);
    complex c2 (20, 30);

    complex c3 = c1 + c2 ;

    c3.display();

    return 0;
}