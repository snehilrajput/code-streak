/*Bank Account System

Create a base class Account and derived classes SavingsAccount and CurrentAccount.

Common data: accountNumber, holderName, balance.
- SavingsAccount: interestRate.
- CurrentAccount: overdraftLimit.
Implement deposit, withdrawal, and account display. Use RTTI to identify account types and show their specific features. */
#pragma once
#include<iostream>
#include<string>
using namespace std;

class Account
{
    public:
    int accountNo;
    string holdername;
    double balance;
    double amount;

    public:
    Account(int accountNo, string holdername, double balance, double amount)
    {
        this->accountNo = accountNo;
        this->holdername = holdername;
        this->balance = balance;
        this->amount = amount;
    }

    Account()
    {
        int accountNo=0;
        string holdername = "";
        double balance = 0.0;
        // double amount = 0.0;
    }

    virtual void accept()
    {
        cout<<"enter account number :"<<endl;
        cin>>accountNo;

        cout<<"enter holdername :"<<endl;
        cin>>holdername;

        cout<<"enter balance :"<<endl;
        cin>>balance;

        
    }

    virtual void display()
    {
        cout<<"account no : " <<accountNo<<endl;
        cout<<"holdername :"<<holdername<<endl;
        cout<<"balance :"<<balance<<endl;
    }

    virtual double deposit(double amount)
    {
        
     balance = balance + amount ;
      return balance ;
    }

    virtual double withdrawal(double amount)
    {
        if(balance < amount)
        {
            cout<<"can't withdrawal"<<endl;
            
        }
        else
        {
            balance = balance - amount;
            cout<<"withdwarl successful"<<endl;
            
        }
        return balance;
    }
};