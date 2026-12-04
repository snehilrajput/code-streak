//- CurrentAccount: overdraftLimit.

#include"Account.h"
#include"SavingAccount.h"

class CurrentAccount : public Account {
private:
    double overdraftLimit;

public:
    CurrentAccount(double balance, double limit)
        : Account (accountNo,holdername,balance,amount)
 {
    this->overdraftLimit = overdraftLimit;
 }
    CurrentAccount()
    {
        overdraftLimit = 0.0;
    }
  //===============================accept==============  

    void accept()override
    {
        Account::accept();
        cout<<"enter overdraft limit "<<endl;
        cin>>overdraftLimit; 
    }
//=========================display=========================

    void display()override
    {
        Account::display();
        cout<<"overdraft limit :Rs." <<endl;

    }

//===============================================================   
    double withdrawal(double amount) override {
        if (amount > 0 &&
            amount <= balance + overdraftLimit) {

            balance = balance - amount;
            cout << "Withdrawal successful!" << endl;
        }
        else {
            cout << "Overdraft limit exceeded!" << endl;
        }

        return balance;
    }

    
};


