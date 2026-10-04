#include<iostream>
using namespace std;

int id;
string name;
int qty;
float price;

void Input(){
	
	cout<<"\n";
	cout<<"<==========Input Data===========>\n";
	cout<<"Enter ID   : ";cin>>id;
	cout<<"Enter Name : ";cin>>name;
	cout<<"Enter Quantity : ";cin>>qty;
	cout<<"Enter Price   : $";cin>>price;
}

double Total_Price(){
	return qty * price;
}

int Discount(){
	
	double total = Total_Price();
	
	if(total <= 10){
		return 10;
	}else if(total <= 20){
		return 20;
	}else if(total <= 30 ){
		return 30;
	}else if(total <= 40){
		return 40;
	}else if(total <= 50){
		return 50;
	}else{
		return 60;
	}
	
}

double Payment(){
	return Total_Price() - (Total_Price()*Discount())/100;
}

void Output(){
	cout<<"\n";
	cout<<"<=============Output Data==============>\n";
	cout<<"Id      = "<<id<<endl;
	cout<<"Name    = "<<name<<endl;
	cout<<"Quantity = "<<qty<<endl;
	cout<<"Price    = "<<price<<endl;
	cout<<"Total Price = $"<<Total_Price()<<endl;
	cout<<"Payment = $"<<Payment()<<endl;
	cout<<"Discount = "<<Discount()<<endl;
}

int main(){
	
	int op;
	
	do{
		cout<<"\n";
		cout<<"<================>\n";
		cout<<"1, Input Data     \n";
		cout<<"2. Output Data    \n";
		cout<<"3. Exit           \n";
		cout<<"<================>\n";
		cout<<"Please choose option : ";cin>>op;
		
		switch(op){
			case 1:{
				Input();
				break;
			}
			case 2:{
				Output();
				break;
			}
			case 3:{
				cout<<"Exit ......\n";
				break;
			}
			default :{
				cout<<"option not found\n";
				break;
			}
		}
		
	}while(op != 3);
	
	return 0;
}