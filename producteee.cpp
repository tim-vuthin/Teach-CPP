#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	string brand;
	string category;
	float price;
	int quantity, discount;
	double total_price, payment;
	
	cout<<"\n";
	cout<<"Enter ID     : ";cin>>id;
	cout<<"Enter Name   : ";cin>>name;
	cout<<"Enter Brand  : ";cin>>brand;
	cout<<"Enter Category: ";cin>>category;
	cout<<"Enter Price   : ";cin>>price;
	cout<<"Enter Quantity : ";cin>>quantity;	
	
	total_price = price * quantity;
	
	if(total_price <= 10){
		discount = 10;
	}else if(total_price <= 20){
		discount = 20;
	}else if(total_price <= 30){
		discount = 30;
	}else if(total_price <= 40){
		discount = 40;
	}else if(total_price <= 50){
		discount = 50;
	}else if(total_price <= 60){
		discount = 60;
	}else{
		discount =	70;
	}
	
	payment = total_price - (total_price * discount)/100;
	
	cout<<"\n";
	cout<<"<==============Output Data===============>\n";
	cout<<"\n";
	cout<<"ID         : "<<id<<endl;
	cout<<"Name       : "<<name<<endl;
	cout<<"Brand      : "<<brand<<endl;
	cout<<"Category   : "<<category<<endl;
	
	cout<<"Price      : "<<price<<endl;
	cout<<"Discount   : "<<discount<<endl;
	cout<<"Total Price: "<<total_price<<endl;
	cout<<"Payment    : "<<payment<<endl;
	return 0;
}