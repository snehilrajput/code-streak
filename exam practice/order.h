#include <iostream>
#include<string>
using namespace std;

class order 
{
    private:
    int oid;
    string name ;
    int totalorder;

    public:
    order()
    {

    }
    order(int oid , string name , int totalorder ){
        this->oid = oid ;
        this-> name = name ;
        this-> totalorder = totalorder;
    }


void display(){
    cout << "order id = "<< oid <<endl;
    cout << "name is " << name << endl;
    cout << "total orders " << totalorder <<endl;
}

};

