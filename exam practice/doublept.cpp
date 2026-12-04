#include<iostream>
#include<string>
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
virtual void accept()
{
    cout<< "enter vehicle no :"<<endl;
    cin>> vehicleno;
    cout<< "enter brand :"<< endl;
    cin>> brand;

}
virtual void display()
{
    cout<<"vehicle No: "<< vehicleno <<endl;
    cout <<"brand : "<< brand <<endl;
}
virtual ~Vehicle()
{

}
};
class Motorcycle : virtual public Vehicle
{
    private:
    int cc;
    public:
    Motorcycle(int vehicleno, string brand , int cc)
    :Vehicle(vehicleno, brand)
    {
        this->cc = cc;
    }
    void accept() override
    {
        Vehicle ::accept();
        cout <<"enter cc:";
        cin>> cc;
    }
    void display()override
    {
        Vehicle::display();
        cout << "cc:" <<cc<< endl;
    }

};

class Bus : virtual public Vehicle 
{
    private:
    int seats;
    public:
    Bus(int vehicleno, string brand, int seats)
    :Vehicle(vehicleno, brand)
    {
        this-> seats = seats;
    }
    void accept()override
    {
        Vehicle::accept();
        cout << "enter sear no :"<<endl;
        cin>> seats;
    }
    void display()override
    {
        Vehicle::display();
        cout<<"seat :"<< seats<<endl;
    }

};

int main()
{
    // Vehicle **ptr;
    int n ;

    cout << "enter number of vehicles :"<<endl;
    cin>> n;

    // //array of vehicle pointer
    // ptr = new Vehicle*[n];

    // //creating derived objects 
    // ptr[0] = new Motorcycle(101, "honda", 150);
    // ptr[1] = new Bus(102, "volvo" ,50);

    // cout <<"\n------------Vehicle details------\n";
    Vehicle **ptr = new Vehicle*[n];

    //accept
    for(int i = 0; i < n; i++)
    {
        int choice;

        cout <<"\n-------vehicles----------"<<i+1<<endl;

        cout<<"1. Motorcycle"<<endl;
        cout<<"2. bus "<<endl;
        
        cout<< "enter choices:";
        cin>> choice;

        int vehicleno;
        int seats;
        string brand;
        int cc;

        switch(choice)
        {
        case 1:
        //ptr[i] = new Motorcycle();
            cout<< "enter vichle no "<<endl;
            cin>> vehicleno;
            cout<< "enter brand "<<endl;
            cin>> brand;
            cout<< "enter cc "<<endl;
            cin>> cc;
            ptr[i]= new Motorcycle(vehicleno, brand, cc);
        break;
        case 2 :
        //ptr[2] = new Bus();
            cout<< "enter vichle no "<<endl;
            cin>> vehicleno;
            cout<< "enter brand "<<endl;
            cin>> brand;
            cout<<"enter seats "<<endl;
            cin>> seats;
            ptr[i] = new Bus(vehicleno, brand , seats);
            cout <<endl;
        break;

        }

}
 //dsiplay
    for(int i = 0; i < n; i++)
    {
        ptr[i] -> display();
        cout<<endl;
    }
    for(int i = 0; i < n; i++)
    {
     delete ptr[i];  
    }

    delete[] ptr;
 return 0;
}

