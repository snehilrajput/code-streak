#include<iostream>
#include<string>
using namespace std;

class Address 
{
    private:
    string city , state;
    int pincode;

    public:
    Address()
    {
        city = "pune";
        state = "MH";
        pincode = 462023;
    }
    Address(string city , string state, int pincode)
    {
        this->city = city;
        this->state = state;
        this->pincode = pincode;
    }

    void displayAddress()
    {
     cout<< "city : "<< city << endl;
     cout << "state :"<< state << endl;
     cout<< "pincode : "<< pincode << endl;
    }
};

class BankAccount 
{
    private:
    int acc_no ;
    string custname;
    float balance ;

    //containment 
    Address address;

    public:
    BankAccount(string city , string state, int pincode , int acc_no, string custname, float balance)
    : address(city , state , pincode)
    {
        this->acc_no = acc_no;
        this->custname = custname;
        this->balance = balance;
    }
void displayaccount()
{
        cout << "\nAccount No: " << acc_no << endl;
        cout << "Customer Name: " << custname << endl;
        cout << "Balance: " << balance << endl;

        cout << "Address "<<endl;
        address.displayAddress();
}

};

int main()
{
    BankAccount b1 ("pune", "MH", 411019,101, "snehil", 4000);
    BankAccount b2("mumbai", "MH",410100, 102,"sourav", 50000  );

    b1.displayaccount();
    b2.displayaccount();

    return 0;


}