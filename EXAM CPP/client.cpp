
#include"Account.h"
#include"SavingAccount.h"
#include"CurrentAccount.h"
#include<vector>
#include<typeinfo>
using namespace std;


int stepCount = 1;
int main()

{
    int nop;
    
    cout<<"step  "<<stepCount++ <<endl;
    cout<<"enter number of account :"<<endl;
    
    cin>>nop ;

    vector<Account*> ptr(nop);
    
    for(int i= 0; i < nop ; i++)
    {
        int choice ;
        
        cout<<"\n1.saving account "<<endl;
        cout<<"\n2.current account "<<endl;
        cin>>choice;

        switch(choice)
        {
        case 1: 
        cout<<"1.Saving account"<<endl;
        ptr[i] = new SavingAccount();
        ptr[i] ->accept();
        ptr[i] ->withdrawal(8000);
        ptr[i]->deposit(9000);
        break;

        case 2:
        // cout<<"2.Current account"<<endl;
        ptr[i] = new CurrentAccount();
        ptr[i] ->accept();
        // ptr[i]->calculate
        break;

        default :
            cout<< "invalid choice" <<endl;
            break;
    }
}
    cout<<"==========================details==================" <<endl;
    cout<<"step  "<<stepCount++ <<endl;
    for(int i = 0; i < nop ; i++)
    {
        
        ptr[i] -> display();
        
    }

    //========================RTTI======================

     cout<<"step  "<<stepCount++ <<endl;
     for(int i = 0; i < nop ; i++)
    {

    if(typeid(*ptr[i]) == typeid(SavingAccount))

        cout<<"Type :Saving Account"<<endl;
        
        SavingAccount* sptr = dynamic_cast<SavingAccount*>(ptr[i]);

        if(sptr != nullptr)
        {
            sptr->display();
        }

//=======================================================================

        if(typeid(*ptr[i]) == typeid(CurrentAccount))

            cout<<"type : CurrentAccount "<<endl;

            CurrentAccount* cptr = dynamic_cast<CurrentAccount*>(ptr[i]);

            if(cptr != nullptr)
            {
                cptr->display();
            }
     }

//==========================================================================

for(int i = 0; i<nop ; i++)
{
    delete ptr[i];

}
 return 0;
}
