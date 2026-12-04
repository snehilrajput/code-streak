// #include<iostream>
// using namespace std;

// int main()
// {
//     int nop ; 
//     cout<<"enter number " <<endl;
//     cin>>nop;

//     for(int i = 0; i< nop; i++)
//     {
//         int choice ;
//         switch(choice)
//         {
//             case 1 :
//             ptr[i] = new sentry();
//             ptr[i]-> accept();
//             break;

//             case 2 :
//             ptr[i] = new box();
//             ptr[i]-> accept();
//             break;

//             default:
//             cout<<"invalid" <<endl;
//             break;



//         }
//     }

//     for(int i  = 0 ; i<nop ; i++)
//     {
//         ptr[i]-> display();
//     }

//    // ===============================
   

//  for(int i  = 0 ; i<nop ; i++)
//  {
//     if(typeid(*ptr[i]) == typeid(pad));

//     cout<<"type : pad "<<endl;

//     pad* pptr = dynamic_cast<pad*>(ptr[i]);

//     if(pptr == nullptr)
//     {
//         ptr[i]->display();
//     }
// //===============================================

//     for(int i = 0; i < nop ; i++)
//     {

//     if(typeid(*ptr[i]) == typeid(SavingAccount))

//         cout<<"Type :Saving Account"<<endl;
        
//         SavingAccount* sptr = dynamic_cast<SavingAccount*>(ptr[i]);

//         if(sptr != nullptr)
//         {
//             sptr[i]->display();
//         }
//  }

//  if(typeid(*ptr[i]) == typeid()
// }