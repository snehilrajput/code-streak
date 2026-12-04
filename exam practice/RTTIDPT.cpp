#include <iostream>
#include <string>
#include <typeinfo>
using namespace std;

class Vehicle
{
protected:
    int vehicleno;
    string brand;

public:
    Vehicle(int vehicleno, string brand)
    {
        this->vehicleno = vehicleno;
        this->brand = brand;
    }

    virtual void display()
    {
        cout << "Vehicle No: " << vehicleno << endl;
        cout << "Brand: " << brand << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
private:
    int numberofdoors;

public:
    Car(int vehicleno, string brand, int numberofdoors)
        : Vehicle(vehicleno, brand)
    {
        this->numberofdoors = numberofdoors;
    }

    void display() override
    {
        Vehicle::display();
        cout << "Number of doors: " << numberofdoors << endl;
    }

    void openDoor()
    {
        cout << "Car doors are open" << endl;
    }
};

class Bike : public Vehicle
{
private:
    int cc;

public:
    Bike(int vehicleno, string brand, int cc)
        : Vehicle(vehicleno, brand)
    {
        this->cc = cc;
    }

    void display() override
    {
        Vehicle::display();
        cout << "CC: " << cc << endl;
    }

    void startBike()
    {
        cout << "Bike is started" << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of vehicles: ";
    cin >> n;

    Vehicle **ptr = new Vehicle*[n];

    for(int i = 0; i < n; i++)
    {
        int choice;

        cout << "\nEnter 1 for Car, 2 for Bike: ";
        cin >> choice;

        if(choice == 1)
        {
            int no, doors;
            string brand;

            cout << "Enter vehicle no: ";
            cin >> no;

            cout << "Enter brand: ";
            cin >> brand;

            cout << "Enter number of doors: ";
            cin >> doors;

            ptr[i] = new Car(no, brand, doors);
        }
        else if(choice == 2)
        {
            int no, cc;
            string brand;

            cout << "Enter vehicle no: ";
            cin >> no;

            cout << "Enter brand: ";
            cin >> brand;

            cout << "Enter CC: ";
            cin >> cc;

            ptr[i] = new Bike(no, brand, cc);
        }
    }

    for(int i = 0; i < n; i++)
    {
        cout << "\n----- Vehicle " << i + 1 << " -----" << endl;

        ptr[i]->display();

        if(typeid(*ptr[i]) == typeid(Car))
        {
            cout << "Type: Car" << endl;

            Car *c = dynamic_cast<Car*>(ptr[i]);

            if(c != nullptr)
                c->openDoor();
        }
        else if(typeid(*ptr[i]) == typeid(Bike))
        {
            cout << "Type: Bike" << endl;

            Bike *b = dynamic_cast<Bike*>(ptr[i]);

            if(b != nullptr)
                b->startBike();
        }
    }

    for(int i = 0; i < n; i++)
    {
        delete ptr[i];
    }

    delete[] ptr;

    return 0;
}