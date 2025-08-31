#include<iostream>
#include <cmath>
#include <algorithm> // for transform
#include <cctype>    // for toupper
using namespace std;


class event{
	private :
		string customer_first_name;
		string customer_last_name;
		int no_guest, no_minutes, no_server;
		double cost1, cost2, costforoneserver;
		double totalfoodcost;
		double averagecost;
		double totalcost;
		double deposit_amount;
		
	public :
		string name;
		string reserve_event;
		const double CostPerHour       =  18.50; 
		const double CostPerMinute     =  .40; 
		const double CostOfDinner      =  20.70;
		const double guest_per_server  =  20;
		
		
	void set_customer_info()
	{
		cout<<"Enter the Customer's First and last name :"<<endl;
		cin>>customer_first_name;
		cin>>customer_last_name;
		
		cout<<"Enter the number of guests"<<endl;
		cin>>no_guest;
		
		cout<<endl<<endl;
		cout<<"Enter the number of minutes"<<endl;
		cin>>no_minutes;
		
		no_server=ceil(no_guest/guest_per_server);
	    transform(name.begin(), name.end(), name.begin(), ::toupper);

	}
	
	void get_estimate()
	{
		cout<<"==================== "<<name<<" Event Estimate for :"<<customer_first_name<<" "<<customer_last_name<<" ===================="<<endl<<endl;

		cout<<"The First name of the customer is :"<<customer_first_name<<endl;
		cout<<"The last name of the customer is  :"<<customer_last_name<<endl<<endl;
		
		cout<<"Number of Server            : "<<no_server<<endl;
		cout<<"The cost for Servers        : "<<costforoneserver<<endl;
		cout<<"The Cost for food is        : "<<totalfoodcost<<endl;
		cout<<"Average Cost per Person     : "<<averagecost<<endl;
		
		cout<<endl;
		
		cout<<"Total cost is               : "<<totalcost<<endl<<endl;
		cout<<"Please Deposit a 25% deeposit to reserve the event "<<endl;
		cout<<"The Deposit needed is       :"<<deposit_amount<<endl;

	}
	
	void get_cost()
	{
		cost1=(no_minutes/60)*CostPerHour;
		cost2=(no_minutes%60)*CostPerMinute;
		costforoneserver=cost1+cost2;
		
		totalfoodcost=no_guest*CostOfDinner;
		
		averagecost=totalfoodcost/no_guest;
		
		totalcost=totalfoodcost+(costforoneserver*no_server);
		
		deposit_amount=totalcost* .25;
		
	}
	
	void confirmation_of_reservation()
	{
		cout<<endl;
		cout<<"Hi "<<customer_first_name<<" "<<customer_last_name<<" Your "<<name<<" Event has been Reserved !! , With the Deposit amount of "<<deposit_amount<<endl;
		cout<<"Thank You For Choosing us !!!"<<endl;
	}
	
	void no_reservtion_message()
	{
		cout<<endl;
		cout<<"Your Event is Not Booked for Reservation ."<<endl;
		cout<<"We Value our customer's Feedback to improve , Please contact us for any specific request ."<<endl;	
	}

	void invalid_input()
	{
		cout<<endl;
		cout<<"Please Enter Valid input"<<endl;
	}
	
};

int main()
{
	event My_event;
	string continue_process="N";
	int start=1;
	while (continue_process=="Y" || continue_process=="YES" || continue_process=="YE" || continue_process=="YEAH" || continue_process=="YS"  || continue_process=="YEP"|| continue_process=="YUP" ||start==1)
	{
		cout<<"******************************Event Mangement System******************************"<<endl;
	
	
		cout<<"Enter The name of the Event :"<<endl;
		cin>>My_event.name;
	
	//	cout<<My_event.name;
		
		My_event.set_customer_info();
		My_event.get_cost();
		My_event.get_estimate();		
		
		cout<<endl;
		cout<<"Do you want to Reserve the "<<My_event.name<<" Event ? : Y or N "<<endl;
		cin>>My_event.reserve_event;
	    transform(My_event.reserve_event.begin(), My_event.reserve_event.end(), My_event.reserve_event.begin(), ::toupper);

		if (My_event.reserve_event=="Y" || My_event.reserve_event=="YES" || My_event.reserve_event=="YE"|| My_event.reserve_event=="YEAH"|| My_event.reserve_event=="YS" || My_event.reserve_event=="YEP" || My_event.reserve_event=="YUP" ) 
		{
			My_event.confirmation_of_reservation();
			break;
		}
		else if(My_event.reserve_event=="N" || My_event.reserve_event=="NO" || My_event.reserve_event=="NOPE" || My_event.reserve_event=="NOO" || My_event.reserve_event=="NA" )
		{
			My_event.no_reservtion_message();
			break;
		}
		else{
			My_event.invalid_input();
		}
		
		
		cout<<"Do you want to Continue process to order again to change details ? : 'Y' or 'N' "<<endl;
		cin>>continue_process;
		
	    transform(continue_process.begin(), continue_process.end(), continue_process.begin(), ::toupper);
	    start=0;

	}
	
	return 0;
}
