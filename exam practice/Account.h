#ifndef ACCOUNT_H
#define ACCOUNT_H

#include<iostream>
using namespace std;

class Account
{
    private:
    int acc_no;
    string name ;
    float balance;
    static int count;
    public:
    Account()
    {
        count ++;
        acc_no = count ;
        name = "na";
        balance = 0;
    }
    Account(int acc_no , string name , float balance )
    {
        count ++;
        this-> acc_no = count;
        this-> name = name ;
        this-> balance = balance ;
    }
    void accept(){
        cout << "enter name/" ;
        cin>> name ;
        cout << " enter bal :";
        cin >> balance;

    }
    void display()
    {
        cout<< "name is \n"<< name;
        cout<<" \nbalance is \n"<< balance;

    }
};
int Account::count = 0;

#endif
