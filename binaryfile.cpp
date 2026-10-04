#include<iostream>
#include<fstream>
using namespace std;

int main(){
	
	fstream write("binary.bin",  ios::binary | ios::app);
	
	int code;
	char name[30];
	int qty;
	float price;
	
	cout<<"\n";
	cout<<"<===============Input Data===============>\n";
	cout<<"Enter Code of product : ";cin>>code;
	cin.ignore();
	cout<<"Enter Name of Product : ";cin.getline(name, 30);
	cout<<"Enter Quantity        : ";cin>>qty;
	cout<<"Enter Price           : ";cin>>price;
	
	write<<code<<"\t"<<name<<"\t"<<qty<<"\t"<<price<<endl;
	
	write.close();
	
	return 0;
}