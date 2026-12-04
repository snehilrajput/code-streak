#include<iostream>
#include<string>
using namespace std;

class Account
{
    private:
    int acc_no;
    string customername ;
    float balance;
    public:
    Account(int acc_no, string customername , float balance)
    {
        this->acc_no = acc_no;
        this->customername = customername;
        this->balance = balance ;
    }

    //deposit
    void deposit(double amount)
    {
        if(amount <= 0)
        {
            throw "invalid deposit amount ";

        }
        balance = balance + amount ;
    }
    //withdraw 
    void withdraw(double amount)
    {
        if(amount <= 0)
        {
            throw "invalid withdraw amount ";
        }
        if(amount > balance)
        {
            throw "insufficient balance ";
        }
        balance = balance - amount;
    }    
    void display()
    {
        cout <<"\n-----------account details ----------\n";
        cout <<"account number is : "<< acc_no <<endl;
        cout << "customers name is :" << customername <<endl;
        cout << "balance is :" << balance <<endl;
    }

};

int main()
{
  
    int accountNo;    
    string name;
    double balance;
    double depositAmount;
    double withdrawAmount;

    // Taking account details from user
    cout << "Enter account number: ";
    cin >> accountNo;

    cout << "Enter customer name: ";
    cin >> name;

    cout << "Enter initial balance: ";
    cin >> balance;

 Account a1(accountNo, name, balance);

    try
    {
       cout << "\nEnter deposit amount: ";
        cin >> depositAmount;
        a1.deposit(depositAmount);

        cout << "\nEnter withdrawal amount: ";
        cin >> withdrawAmount;
        a1.withdraw(withdrawAmount);

        // Display final details
        a1.display();
    }
    catch(const char* msg)
    {
        cout << "exception handled "<<msg<<endl;
    }
}