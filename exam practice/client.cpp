#include"Account.h"
#include"savingaccount.h"


int main()
{
//	savingaccount s(2);
//
//	s.accept();
//	s.display();
//	s.displaysaving();

	int n;
	cout << "enter number of accounts ;";
	cin >> n;
	
	//array of objects using pointer 
	Account **arr = new Account*[n];

    for(int i = 0; i < n; i++)
    {
        int choice ;
        cout<< "\nenter 1 for account ";
        cout << "\n enter 2 for saving account :";
        cout << "\n enter choice :";
        cin>> choice;

        int acc_no;
        string name;
        float balance;
        float int_rate;

        switch (choice)
        {

        case 1: 

           cout << "enter account numbers :";
            cin >> acc_no;   
            cout << "enter name :";
            cin>> name ;
           cout << "enter balance : ";
           cin >> balance;
           arr[i] = new Account(acc_no, name , balance);
        break;   

        case 2:
            cout << "enter account numbers :";
            cin >> acc_no;
            cout << "enter name :";
            cin >> name;
            cout << "enter balance : ";
            cin >> balance;
            cout << "interest rate:";
            cin >> int_rate;

            arr[i] = new savingaccount(acc_no, name , balance,int_rate);
        break;    

        //display
        for(int i =0 ; i < n; i++)
        {
            arr[i] ->accept();
            cout<< "interest rate is :" <<endl;
        }
        for(int i = 0; i < n ; i++)
        {
            delete arr[i];

        
        }
        delete[]arr;
        }
        return 0;
    }




}


	//accept 
	// for (int i = 0; i < n; i++)
	// {
	// 	cout << "\nEnter Account detalis " << endl;
	// 	arr[i].accept();

	// //display
	// for (int i = 0; i < n; i++)
	// {
	// 	cout << "\nAccount details are ";
	// 	arr[i].display();
	// }
	// delete[] arr;

	// return 0;


