#include<iostream>
using namespace std;

int id;
string name;
string brand;
int qty;
float price;

void Create_Product(){
	
	cout<<"\n";
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Quantity : ";cin>>qty;
	cout<<"Enter Brand    : ";cin>>brand;
	cout<<"Enter Price    : $";cin>>price;
}

double Total_price(){
	
	return qty * price;
}

int Discount(){
	
	double total = Total_price();
	if(total <= 10){
		return 10;
	}else if(total <= 20){
		return 20;
	}else if(total <= 30){
		return 30;
	}else if(total <= 40){
		return 40;
	}else if(total <= 50){
		return 50;
	}else {
		return 60;
	}
}

double Payemt(){
	
	return Total_price() - (Total_price()*Discount())/100;

}

void GetProduct(){
	cout<<"\n";
	cout<<"<=============Product============>\n";
	cout<<"\n";
	cout<<"ID        : "<<id<<endl;
	cout<<"Name      : "<<name<<endl;
	cout<<"Brand     : "<<brand<<endl;
	cout<<"Quantity  : "<<qty<<endl;
	cout<<"Price     : "<<price<<"$"<<endl;
	cout<<"Total Price: "<<Total_price()<<"$"<<endl;
	cout<<"Payment    : "<<Payemt()<<"$"<<endl;
	cout<<"Discount   : "<<Discount()<<"%";
}

int main(){

	int op;
	do{
		cout<<"\n";
		cout<<"<==================>\n";
		cout<<"1. Create Product   \n";
		cout<<"2. Get Product      \n";
		cout<<"<==================>\n";
		cout<<"Please choose options = ";cin>>op;
		
		switch(op){
			case 1:{
				Create_Product();
				break;
			}
			case 2:{
				GetProduct();
				break;
			}
		}		
	}while(op != 0);
	
	return 0;
}