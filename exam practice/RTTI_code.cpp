#include<iostream>
#include<string>
#include <typeinfo>
using namespace std;
class Vehicle
{
protected:
    int vehicleno;
    string brand;

public :
    Vehicle()
    {
        vehicleno = 0;
        brand = "";
    }  
    Vehicle(int vehicleno, string brand)
    {
        this->vehicleno = vehicleno;
        this->brand = brand;
    }  

    virtual void display()
    {
        cout << "enter vehicleno "<<vehicleno<<endl;
        cout <<"enter brand "<<brand<< endl;
    
    }
    virtual ~Vehicle()
    {

    }
};

class Car : virtual public Vehicle
{
private:
    int numberofdoors;
public:    
    Car()
    {
        numberofdoors = 0;
    }
    Car(int vehicleno , string brand, int numberofdoors)
    :Vehicle(vehicleno ,brand)
    {
        this->numberofdoors = numberofdoors ;
    }

    void display()override
    {
        Vehicle::display();
        cout<<"enter number of doors "<< numberofdoors <<endl;
    }
    void openDoor()
    {
        cout<< "car doors are open "<<endl;
    }
    
};
class Bike: virtual public Vehicle
{
    private:
    int cc;
    public:
    Bike()
    {
        cc = 0;
    }
    Bike(int vehicleno, string brand, int cc)
    :Vehicle(vehicleno, brand)
    {
        this->cc = cc;
    }
    void display()override
    {
        Vehicle::display();
        cout<<"enter cc:"<< cc << endl;
    }

    void startBike()
    {
        cout<<"bike is start "<<endl;
    }
};

int main()
{
    Vehicle *ptr[3];

    ptr[0] = new Car(101, "kia" , 4);
    ptr[1] = new Car(102, "toyota" ,4);
    ptr[2] = new Bike(103,"honda", 150);

    for(int i = 0; i < 3; i++)
    {
        ptr[i]->display();

        //RTTI USING TYPEID
        if(typeid(*ptr[i]) == typeid(Car))
        {
            cout<<"Tpye : car"<<endl;
        
        Car *c = dynamic_cast<Car*>(ptr[i]);
            if( c != nullptr)
            {
                c->openDoor();
            }
        }
    else if(typeid(*ptr[i]) == typeid(Bike))
    {
        cout<<"Type: Bike "<<endl;

        Bike *b = dynamic_cast<Bike*>(ptr[i]);

        if(b != nullptr)
        {
            b->startBike();
        }
    }
    }
    for(int i = 0; i< 3; i++)
 {
    delete ptr[i];
 
    }

}







