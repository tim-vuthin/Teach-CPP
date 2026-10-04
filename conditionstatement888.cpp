#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name;
	int qty, dis;
	float price;
	double total_price, payment;
	
	cout<<"\n";
	cout<<"Enter ID      : ";cin>>id;
	cout<<"Enter Name    : ";cin>>name;
	cout<<"Enter Quantity: ";cin>>qty;
	cout<<"Enter Price   : ";cin>>price;
	
	total_price = qty * price;
	
	if(total_price<=10){
		dis = 10;
	}else if(total_price <= 20){
		dis = 20;
	}else if(total_price <= 30){
		dis = 30;
	}else if(total_price <= 40){
		dis = 40;
	}else if(total_price <= 50){
		dis = 50;
	}else if(total_price <= 60){
		dis = 60;
	}else{
		dis = 70;
	}
	
	payment  = total_price - (total_price*dis)/100;
	
	switch(dis){
		case 10:{
			cout<<"You got discount 10%\n";
			break;
		}
		case 20:{
			cout<<"You got discount 20%\n";
			break;
		}
		default :{
			cout<<"You got discount 70%";
			break;
		}
	}
	
	
	
	return 0;
}