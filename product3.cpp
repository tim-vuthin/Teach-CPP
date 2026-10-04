#include<iostream>
#include<iomanip>
using namespace std;

int main(){
	
	int id;
	string name;
	int qty, dis;
	float price;
	double total_price, payment;
	
	cout<<"\n";
	cout<<"<===============Input Data==============>\n";
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Quantity : ";cin>>qty;
	cout<<"Enter Price    : ";cin>>price;
	cout<<"Enter discount : ";cin>>dis;
	
	total_price = qty * price;
	payment = total_price - (total_price * dis)/100;
	
	cout<<"\n";
	cout<<setw(12)<<"ID"
	    <<setw(14)<<"Name"
		<<setw(15)<<"Price"
		<<setw(13)<<"QTY"
		<<setw(18)<<"Discount"
		<<setw(22)<<"Total Price"
		<<setw(13)<<"Pay"<<endl;
		
	cout<<setw(12)<<id
	    <<setw(14)<<name
	    <<setw(15)<<price
	    <<setw(13)<<qty
	    <<setw(18)<<dis
	    <<setw(22)<<total_price
	    <<setw(13)<<payment;
	
	
	return 0;
}