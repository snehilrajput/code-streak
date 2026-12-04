#include"Economy.h"
#include"Business.h"
#include"FirstClass.h"

int main()
{
    //hardcode values;
    FlightTicket *ptr;

    ptr = new Economy("snehil", "MA-101", 2000, 100, 200, 500);

    ptr->display();

    cout << "\nTotal Fare: " << ptr->calculateTotalFare();

    ptr->printBoardingPass();

    delete ptr;

   

    //string passengerName,string FlightNo, double baseFare,double conciergeServiceFee,double flatOversizePenalty)
    ptr = new FirstClass("sourav","CH-103", 4000, 3000,1000 );

    ptr->display();

    cout<<"\n total fare is : "<< ptr-> calculateTotalFare();

    ptr->printBoardingPass();

    delete ptr;


//array of object 
// FlightTicket **ptr;
// int nop;
// cout <<"enter the number of passenger :" <<endl;
// cin>> nop;
// string passenger;
// string flight_no;
// double basefare;
// double extraBagFeePerKg;
// double seatSelectionFee;
// double excessBaggageCharges;
// double conciergeServiceFee;
// double flatOversizePenalty;

// ptr = new FlightTicket *[nop];
// for(int i = 0; i<nop; i++)
// {
//     cout<<"1.Firstclass 2.Business 3.Economy"<<endl;
//     int choice = 0;
//     cout<<"enter choice "







 return 0;

}