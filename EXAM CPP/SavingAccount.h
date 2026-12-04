//- SavingsAccount: interestRate.
#pragma once
#include"Account.h"

class SavingAccount : public Account
{
    private:
    double interestRate ;

    public:
    SavingAccount(int accountNo,
    string holdername,
    double balance,
    double amount,double interestRate):Account(accountNo, holdername,balance,amount)
    {
        this->interestRate = interestRate;
    }

    SavingAccount(){
        double interestRate = 0.0;
    }

    void accept()override
    {
        Account::accept();
        cout<<"enter interestRate: "<<endl;
        cin>>interestRate;
    }

    void display()override
    {   
        Account::display();
        cout<<"interestRate :"<<interestRate <<endl;

        cout<<"annual interest rate :" <<calculateInterest() <<endl;
    }
double deposit(double amount) override
{
    balance = balance + amount;
    return balance;
}

    double calculateInterest()
    {
        return balance * interestRate / 100;
    }
};