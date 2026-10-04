#include<iostream>
using namespace std;

int id;
string name;
string brand;
string category;
float price;
int quantity;

void Input(){
	cout<<"\n";
	cout<<"<================Input Data=============>\n";
	cout<<"\n";
	cout<<"Enter ID       : ";cin>>id;
	cout<<"Enter Name     : ";cin>>name;
	cout<<"Enter Brand    : ";cin>>brand;
	cout<<"Enter Category : ";cin>>category;
	cout<<"Enter Price    : ";cin>>price;
	cout<<"Enter Quanntity: ";cin>>quantity;
}

double Total_Price(){
	return price * quantity;
}
int Discount(){
	
	double total = Total_Price();
	if(total <= 10){
		return 10;
	}else if(total <= 20){
		return 20;
	}
}

double Payment(){
	return Total_Price() - (Total_Price() * Discount())/100;
}

void Output(){
	cout<<"total Price = "<< v <<endl;
}

int main(){
	
	Input();
	Output();
	
	return 0;
}