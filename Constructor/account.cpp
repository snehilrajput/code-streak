//1. Bank Account
// Create a BankAccount class with account number, customer name, and balance. Use a
// constructor to initialize account details. Implement member functions to deposit, withdraw,
// and display the balance. Create multiple account objects using an array of objects.


#include<iostream>
#include<string>
using namespace std;

class Account
{
private:               //data members 
    string account_no ;
    string customer_name;
    double balance;


public:
    Account(){     
  // member function
        account_no = "";
        customer_name = "";
        balance = 0;
    }
    Account(string account_no , string customer_name , double balance )
    {
        this-> account_no = account_no;
        this-> customer_name = customer_name;
        this-> balance = balance ;
    

    }
void deposit(double amount)
{
   if (amount > 0)
   {
    balance = balance + amount;
    cout<< "amount deposited" <<endl;
}
    else
    {
        cout << "invalid amount :"<< endl;
    }

}

void withdraw(double amount)
{
  //  double amount  ;
    cout << "enter withdrawal amount :";
    cin>> amount ;

    if(amount < balance)
    {
        balance = balance - amount ;
        cout << "amount withdrawn successfully"<<endl;
    }
    else 
    {
        cout << "insufficient balance :"<< endl;
    }
}

void accept()
{
    cout<< "enter account no :";
    cin>> account_no;
    cout << "customer_name ";
    cin>>customer_name ;
    cout << "enter balance :";
    cin >> balance;
     
}
void display ()
{
    
    cout <<"account no " << account_no << endl;
    cout << "customer name " << customer_name <<endl;
    cout << "balance " << balance << endl;
    

    }
};


    
int main()
{
 
    //array of objects
    Account a;


    int n;

    cout << "Enter number of account: ";
    cin >> n;

    Account *arr = new Account[n];


    // Accept details
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details for Account " << endl;
        arr[i].accept();
    }
   
    //Account *arr = new Account[noa];

    for (int i = 0 ; i< n; i++)
    {
        cout << "\naccount" << i+ 1 <<endl;
                arr[i].display();
    }

    delete []arr;

    return 0;
}
