#include<iostream>
#include<fstream>
using namespace std;

int main(){
//	Open file
	fstream file("studentfile.txt", ios::app);
	
	int id;
	char name[20];
	char gender[20];
	char grade;
	double everage;
	
//	INput data simple
	cout<<"\n";
	cout<<"<==============Input Data=============>\n";
	cout<<"Enter ID       : ";cin>>id;
	cin.ignore();
	cout<<"Enter Name     : ";cin.getline(name, 20);
	cout<<"Enter Gender   : ";cin>>gender;
	cout<<"Enter Grade    : ";cin>>grade;
	cout<<"Enter Everage  : ";cin>>everage;
	
//	Write to file
	file<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<grade<<"\t"<<everage<<endl;
//	close file
	file.close();
	
//	Open file
	fstream read("studentfile.txt", ios::in);
	
//	Read data from file
	while(read>>id>>name>>gender>>grade>>everage){
		cout<<"\n";
		cout<<id<<"\t"<<name<<"\t"<<gender<<"\t"<<grade<<"\t"<<everage<<endl;
	}
	
	read.close();
	
	return 0;
}