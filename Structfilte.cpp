#include<iostream>
#include<fstream>
using namespace std;

struct Product{
	
	int id;
	char name[30];
	int qty;
	char brand[30];
	char category[30];
	float price;
};

void Input(){
	
	Product p;
	
	fstream write("ProductFile.txt", ios::app);
	
	cout<<"\n";
	cout<<"<============Input Product=============>\n";
	cout<<"Input ID      : ";cin>>p.id;
	cout<<"Input Name    : ";cin>>p.name;
	cout<<"Input Quantity: ";cin>>p.qty;
	cout<<"Input Price   : ";cin>>p.price;
	cout<<"Input Brand   : ";cin>>p.brand;
	cout<<"Input Category: ";cin>>p.category;
	
	write<<p.id<<"\t\t"
	     <<p.name<<"\t\t"
		 <<p.brand<<"\t\t"
		 <<p.category<<"\t\t"
		 <<p.qty<<"\t\t"
		 <<p.price<<endl;
		 
    write.close();
}

void Output(){
	
	Product p;
	
	fstream read("ProductFile.txt", ios::in);
	
	while(read>>p.id>>p.name>>p.brand>>p.category>>p.qty>>p.price){
		cout<<"\n";
		 cout<<p.id<<"\t\t"
		     <<p.name<<"\t\t"
			 <<p.brand<<"\t\t"
			 <<p.category<<"\t\t"
			 <<p.qty<<"\t\t"
			 <<p.price<<endl;
	}
	read.close();
}
int main(){
	
	Input();
	
	Output();
	return 0;
}