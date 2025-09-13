#include <iostream>
using namespace std;
//This program computes the monthly bill of water for customers.
//Author: Badtothebunny
int main(int argc, char** argv) {
	int id,last,newest,a,round;
	float charge,tax,tot,unit;
	//Here I am obtaining the necessary information from the customer.
	cout<<"Welcome."<<endl<<"Please enter your customer identification number."<<endl;
	cin>>id;
	cout<<"Please enter the last reading of your water meter."<<endl;
	cin>>last;
	cout<<"Please enter the new reading of your water meter."<<endl;
	cin>>newest;
	cout<<"Please enter 1 if you are in the Super Savings Plan. If not, please enter 0."<<endl;
	cin>>a;
	//Now I am calculating the total cost of the bill.
	unit=newest-last;
	tot=8.0;
	if (unit<200)
		charge=unit*0.08;
	else if (unit<800)
		charge=unit*0.07;
	else if (unit>800)
		charge=unit*0.05;
	tot=tot+charge;
	//Here is the math for if the customer has the Super Savings Plan.
	if (a=1)
	{
		tot=tot+6.0;
		if (tot>35.0)
			tot=tot-tot*0.2;
		charge=tot;
	}
	else 
	{
		cout<< "Unable to determine if you are in the Super Savings Plan. Assuming you are not in it.";
	}
	tax=tot*0.06;
	tot=tot+tax;
	//Here, I am rounding the total bill by utilizing the variable round as an int type data.
	tot=tot*1000;
	round=tot;
	tot=tot/10+0.5;
	round=tot;
	tot=round/100.0;
	//Here I am displaying the information to the customer.
	cout<<"Customer ID: \t\t\t"<<id<<endl
		<<"Super Saver?: \t\t\t";
		if (a=1)
			cout<<"YES"<<endl;
		else
			cout<<"NO"<<endl;
	cout<<"Previous reading: \t\t"<<last<<endl
		<<"New reading: \t\t\t"<<newest<<endl
		<<"Number of units of water used: \t"<<unit<<endl
		<<"Charges: \t\t\t"<<charge<<endl
		<<"Tax: \t\t\t\t"<<tax<<endl
		<<"Total amount due: \t\t"<<tot<<endl;
}

