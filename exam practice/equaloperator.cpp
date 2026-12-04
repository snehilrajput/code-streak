#include<iostream>
using namespace std;

class complex
{
    private:
    int real ;
    int imag ;

    public:
    complex()
    {
    real = 0;
    imag = 0;
    }
    complex(int real , int imag ){
        this-> real = real;
        this -> imag = imag;
    }

    bool operator==(complex obj)
    {
        if (this-> real == obj.real && this-> imag ==obj. imag)
            return true;
        else
            return false;    
    }

    void display()
    {
        cout << real << "+" << imag << "i" <<endl;

    }
};

int main()
{
    complex c1(11,20);
    complex c2(10,20);
    cout << "c1 ";
    c1.display();

    cout<< "c2 ";
    c2.display();

    if (c1 == c2)
        cout << "Both complex numbers are equal" << endl;
    else
        cout << "Both complex numbers are not equal" << endl;

    return 0;

}