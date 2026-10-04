#include<iostream>
using namespace std;

int main(){
	
	int id;
	string name, gender;
	string email;
	int rate, hour;
	float salary;
	double total_salary;
	
	cout<<"\n";
	cout<<"<===============Input Data=============>\n";
	cout<<"Enter ID      : ";cin>>id;
	cin.ignore();
	cout<<"Enter Name    : ";getline(cin, name);
	cout<<"Enter Gender  : ";cin>>gender;
	cout<<"Enter Email   : ";cin>>email;
	cout<<"Enter Rate    : $";cin>>rate;
	cout<<"Enter Hour    : ";cin>>hour;
	cout<<"Enter Salary  : ";cin>>salary;
	
	total_salary = rate * hour + salary;
	
	cout<<"\n";
	cout<<"<==============Output Data================>\n";
	cout<<"ID      : "<<id<<endl;
	cout<<"Name    : "<<name<<endl;
	cout<<"Gender  : "<<gender<<endl;
	cout<<"Email   : "<<email<<endl;
	cout<<"Salary  : "<<salary<<endl;
	cout<<"Rate    : "<<rate<<endl;
	cout<<"Hour    : "<<hour<<endl;
	cout<<"Total Salary : "<<total_salary<<endl;
	
	
	return 0;
}