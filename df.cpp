#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string brand;
	string category;
	int discount, quantity;
	float price;
	double total_price, payment;
	
	cout<<"\n";
	cout<<"<==============Input Data==============>\n";
	cout<<"\n";
	cout<<"Enter ID     : ";cin>>id;
	cout<<"Enter Name   : ";cin>>name;
	cout<<"Enter Brand  : ";cin>>brand;
	cout<<"Enter Category : ";cin>>category;
	cout<<"Enter Discount : ";cin>>discount;
	cout<<"Enter Quantity : ";cin>>quantity;
	cout<<"Enter Price    : ";cin>>price;
	
	total_price = quantity * price;
	payment = total_price - (total_price*discount)/100;
	
	cout<<"\n";
	cout<"<==================Output Data================>\n";
	cout<<"\n";
	cout<<"ID       : "<<id<<endl;
	cout<<"Name     : "<<name<<endl;
	cout<<"Brand    : "<<brand<<endl;
	cout<<"Category : "<<category<<endl'
	cout<<"Price    : "<<price<<endl;
	cout<<"Discount : "<<discount<<endl;
	cout<<"Quantity : "<<quantity<<endl;
	cout<<"Total Price : "<<total_price<<endl;
	cout<<"Payment : "<<payment<<endl;
	
	return 0;
}